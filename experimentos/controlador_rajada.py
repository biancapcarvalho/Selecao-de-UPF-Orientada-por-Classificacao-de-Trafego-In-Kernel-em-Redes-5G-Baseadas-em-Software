#!/usr/bin/env python3

# Controlador da migração: lê a classificação por janela do monitorjanela.py e migra a sessão do UE se for rajada J vezes.

import argparse
import os
import re
import signal
import subprocess
import threading
import time
from collections import defaultdict

PARAR = threading.Event()
TRAVA_LOG = threading.Lock()

def encerrar(signum, frame):
    PARAR.set()

signal.signal(signal.SIGINT, encerrar)
signal.signal(signal.SIGTERM, encerrar)

class Log:
    def __init__(self, caminho, cabecalho):
        self.f = open(caminho, "w", buffering=1)
        self.f.write(cabecalho + "\n")

    def __call__(self, *campos):
        with TRAVA_LOG:
            self.f.write(f"{time.time():.6f};" + ";".join(str(c) for c in campos) + "\n")

def sh(cmd, timeout=30):
    return subprocess.run(cmd, capture_output=True, text=True, timeout=timeout).stdout


def nr_cli(cont, imsi, comando):
    return sh(["docker", "exec", cont, "sh", "-c", f'cd /ueransim/build && ./nr-cli {imsi} -e "{comando}"'])


def sessoes(cont, imsi):
    out, atual, lista = nr_cli(cont, imsi, "ps-list"), None, []
    for linha in out.splitlines():
        m = re.match(r"PDU Session(\d+):", linha.strip())
        if m:
            atual = {"psi": int(m.group(1))}
            lista.append(atual)
            continue
        if atual is not None and ":" in linha:
            k, v = linha.strip().split(":", 1)
            atual[k.strip()] = v.strip()
    return [(s["psi"], s.get("state", ""), s.get("apn", ""), s.get("address", "")) for s in lista]


def descobrir_ues():
    # IP do UE -> (contêiner, IMSI)
    nomes = sh(["docker", "ps", "--format", "{{.Names}}"]).split()
    mapa = {}
    for cont in sorted(n for n in nomes if re.fullmatch(r"b-ue\d*", n)):
        imsi = sh(["docker", "exec", cont, "sh", "-c", "cd /ueransim/build && ./nr-cli --dump"]).split()
        if not imsi:
            continue
        for psi, estado, apn, end in sessoes(cont, imsi[0]):
            if end and end != "null":
                mapa[end] = (cont, imsi[0])
    return mapa


def trocar_sessao(log, ip, cont, imsi, origem, destino, sentido):
    """Abre a sessão no DNN de destino, espera PS-ACTIVE e libera as do DNN de origem."""
    ue = f"{cont}/{imsi}"
    antes = sessoes(cont, imsi)
    log("pedido_sessao", ip, ue, f"{sentido} dnn={destino}")
    nr_cli(cont, imsi, f"ps-establish IPv4 --dnn {destino}")
    t_lim = time.time() + 30
    nova = None
    while time.time() < t_lim and not PARAR.is_set():
        nova = [s for s in sessoes(cont, imsi) if s[2] == destino and s[1] == "PS-ACTIVE"]
        if nova:
            break
        time.sleep(0.05)
    if not nova:
        log("erro", ip, ue, f"{sentido}: sessão {destino} não ficou ativa em 30 s")
        return False
    log("sessao_ativa", ip, ue, f"{sentido} dnn={destino} psi={nova[0][0]}")
    for psi, estado, apn, end in antes:
        if apn == origem:
            nr_cli(cont, imsi, f"ps-release {psi}")
            log("liberada", ip, ue, f"{sentido} dnn={origem} psi={psi}")
    return True


# ---------- saída do monitorjanela.py ----------

class FonteMonitor:
    """Segue a saída do monitorjanela.py (estilo tail -f):
    uma linha por janela fechada, separada por ";", com cabeçalho; CLASS = Normal, Rajada ou S/C."""

    def __init__(self, caminho):
        while not os.path.exists(caminho) and not PARAR.is_set():
            time.sleep(0.05)
        self.f = open(caminho)
        self.resto = ""
        self.cab = None

    def linhas(self):
        self.resto += self.f.read()
        *completas, self.resto = self.resto.split("\n")
        return completas

    def decisoes(self):
        """[(ip do UE, fluxo, rajada?)] das janelas que fecharam desde a última chamada."""
        out = []
        for l in self.linhas():
            c = l.split(";")
            if self.cab is None:
                if "SRC_IP" in c and "CLASS" in c:
                    self.cab = {n: k for k, n in enumerate(c)}
                continue
            if len(c) != len(self.cab) or c[self.cab["CLASS"]] not in ("Normal", "Rajada"):
                continue
            k = self.cab
            fluxo = f"{c[k['SRC_IP']]}:{c[k['SRC_PORT']]}>{c[k['DST_IP']]}:{c[k['DST_PORT']]}/{c[k['PROTO']]}"
            out.append((c[k["SRC_IP"]], fluxo, c[k["CLASS"]] == "Rajada"))
        return out

    def fechar(self):
        self.f.close()

def main():
    ap = argparse.ArgumentParser(description="controlador da contramedida de rajada")
    ap.add_argument("--csv", required=True, help="arquivo classificacao.csv gerado pelo monitorjanela.py")
    ap.add_argument("--log", required=True, help="eventos do controlador")
    ap.add_argument("--janela", type=float, default=0.5, help="duração da janela em s")
    ap.add_argument("--janelas-ida", type=int, default=2, help="janelas seguidas com rajada para migrar")
    ap.add_argument("--t-volta", type=float, default=5.0, help="s sem rajada para devolver o UE")
    ap.add_argument("--t-min", type=float, default=5.0, help="s mínimos na UPF secundária")
    ap.add_argument("--dnn-principal", default="padrao", help="DNN da UPF principal (padrão: padrao = UPF 1)")
    ap.add_argument("--dnn-secundaria", default="seguranca", help="DNN da UPF secundária (padrão: seguranca = UPF 2)")
    ap.add_argument("--sem-volta", action="store_true", help="não devolve o UE à UPF principal")
    ap.add_argument("--simular", action="store_true", help="não executa nr-cli; só registra")
    a = ap.parse_args()

    log = Log(a.log, "t_unix;evento;ue;detalhe;extra")
    ues = {} if a.simular else descobrir_ues()
    fonte = FonteMonitor(a.csv)
    log("inicio", "", f"fonte=monitor janela={a.janela}s ida={a.janelas_ida} "
        f"t_volta={a.t_volta}s t_min={a.t_min}s principal={a.dnn_principal} secundaria={a.dnn_secundaria}",
        ",".join(f"{ip}={c}" for ip, (c, i) in sorted(ues.items())))

    estado = defaultdict(lambda: "NORMAL")
    seguidas = {}                        # (ip, fluxo) -> janelas seguidas com rajada
    visto = {}                           # (ip, fluxo) -> instante da última janela recebida
    ult_rajada = {}                      # ip -> último instante com rajada
    t_migrado = {}
    acao = {}

    def disparar(ip, origem, destino, sentido, novo):
        cont, imsi = ues.get(ip, ("?", "?"))
        if a.simular:
            log("simulado", ip, f"{cont}/{imsi}", f"{sentido} dnn={destino}")
            estado[ip] = novo
            if novo == "MIGRADO":
                t_migrado[ip] = time.time()
            return
        if ip not in ues:
            log("erro", ip, "", "IP não pertence a nenhum UE conhecido; ignorado daqui em diante")
            estado[ip] = "DESCONHECIDO"
            return

        def rodar():
            ok = trocar_sessao(log, ip, cont, imsi, origem, destino, sentido)
            estado[ip] = novo if ok else ("NORMAL" if sentido == "ida" else "MIGRADO")
            if ok and novo == "MIGRADO":
                t_migrado[ip] = time.time()
        estado[ip] = sentido.upper()
        acao[ip] = threading.Thread(target=rodar)
        acao[ip].start()

    prox = time.monotonic() + a.janela
    try:
        while not PARAR.is_set():
            time.sleep(max(0.0, prox - time.monotonic()))
            prox += a.janela
            agora = time.time()
            obs = fonte.decisoes()
            # Atualiza a contagem de rajadas consecutivas POR FLUXO apenas quando chegam novas leituras.
            for ip, fl, r in obs:
                seguidas[(ip, fl)] = seguidas.get((ip, fl), 0) + 1 if r else 0
                visto[(ip, fl)] = agora
                if r:
                    ult_rajada[ip] = agora
            # Limpa o histórico de fluxos inativos (sem novas janelas há mais de 3 ciclos).
            for k in [k for k, t in visto.items() if agora - t > 3 * a.janela]:
                del visto[k]
                seguidas.pop(k, None)
            pior = defaultdict(int)
            for (ip, fl), n in seguidas.items():
                pior[ip] = max(pior[ip], n)
            for ip in set(pior) | set(estado):
                st = estado[ip]
                if st == "NORMAL" and pior[ip] >= a.janelas_ida:
                    log("decisao_ida", ip, "", f"{pior[ip]} janelas seguidas com rajada num fluxo")
                    disparar(ip, a.dnn_principal, a.dnn_secundaria, "ida", "MIGRADO")
                elif (st == "MIGRADO" and not a.sem_volta
                      and agora - ult_rajada.get(ip, 0) >= a.t_volta
                      and agora - t_migrado.get(ip, agora) >= a.t_min):
                    log("decisao_volta", ip, "", f"{agora - ult_rajada.get(ip, 0):.1f}s sem rajada")
                    disparar(ip, a.dnn_secundaria, a.dnn_principal, "volta", "NORMAL")
    finally:
        for t in acao.values():
            t.join(timeout=40)
        fonte.fechar()
        log("fim", "", ",".join(f"{ip}={st}" for ip, st in sorted(estado.items())))


if __name__ == "__main__":
    main()