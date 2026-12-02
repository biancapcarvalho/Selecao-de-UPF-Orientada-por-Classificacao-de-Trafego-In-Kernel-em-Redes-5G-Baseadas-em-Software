# Gerador de rajada (tráfego anômalo) em UDP

import argparse
import socket
import time

DEFAULT_SRC_IP = ""
DEFAULT_DST_IP = "10.150.0.100"
DEFAULT_DST_PORT = 9003
DEFAULT_SRC_PORT = 10003
DEFAULT_PPS = 0
DEFAULT_SIZE = 1000
DEFAULT_DURATION = 20
DEFAULT_DELAY = 0
LOTE_MAX = 256
ATRASO_MAX_S = 0.02

def run(src_ip, dst_ip, dst_port, src_port, pps, size, duration, delay, on, off):
    payload = b"R" * size
    sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    sock.bind((src_ip, src_port))
    dest = (dst_ip, dst_port)

    print(f"[RAJADA] Destino   : {dst_ip}:{dst_port} (origem {src_ip}:{src_port})")
    print(f"         Taxa alvo : {'máxima' if pps <= 0 else f'{pps} pps'}")
    print(f"         Payload   : {size} bytes")
    print(f"         Duração   : {duration} s, após {delay} s")
    print(f"         Padrão    : {'contínuo' if on <= 0 else f'{on} s ligado / {off} s desligado'}\n", flush=True)

    if delay > 0:
        time.sleep(delay)

    por_seg = [0] * (int(duration) + 1)
    erros = 0
    sent = 0
    inicio_unix = time.time()
    t0 = time.perf_counter()
    base_t, base_n, ligado = t0, 0, True
    try:
        while True:
            agora = time.perf_counter()
            dec = agora - t0
            if dec >= duration:
                break
            if on > 0 and (dec % (on + off)) >= on:
                ligado = False
                time.sleep(min(0.001, (on + off) - (dec % (on + off))))
                continue
            if not ligado:
                base_t, base_n, ligado = agora, sent + erros, True
            if pps > 0:
                falta = int((agora - base_t) * pps) - (sent + erros - base_n)
                if falta > max(LOTE_MAX, pps * ATRASO_MAX_S):
                    base_t, base_n = agora, sent + erros
                    falta = 1
                if falta <= 0:
                    time.sleep(min(0.0005, 1 / pps))
                    continue
                n = min(falta, LOTE_MAX)
            else:
                n = LOTE_MAX
            antes = sent
            for _ in range(n):
                try:
                    sock.sendto(payload, dest)
                    sent += 1
                except OSError:
                    erros += 1
            por_seg[int(dec)] += sent - antes
    except KeyboardInterrupt:
        print("\n[RAJADA] Interrompido pelo usuário.")
    finally:
        sock.close()
    fim_unix = time.time()
    total = time.perf_counter() - t0

    print("seg;enviados")
    for s, c in enumerate(por_seg[:int(total) + 1]):
        print(f"{s};{c}")
    print(f"\n[RAJADA] Resumo:")
    print(f"  inicio_unix      : {inicio_unix:.6f}")
    print(f"  fim_unix         : {fim_unix:.6f}")
    print(f"  Pacotes enviados : {sent}")
    print(f"  Erros de envio   : {erros}")
    print(f"  Tempo total      : {total:.2f} s")
    print(f"  Taxa média real  : {sent / total if total > 0 else 0:.0f} pps")

def parse_args():
    p = argparse.ArgumentParser(description="Gerador de rajada UDP")
    p.add_argument("--src", default=DEFAULT_SRC_IP, help="IP de origem (IP do UE)")
    p.add_argument("--dst", default=DEFAULT_DST_IP, help=f"IP destino (padrão: {DEFAULT_DST_IP})")
    p.add_argument("--dport", type=int, default=DEFAULT_DST_PORT, help=f"porta destino (padrão: {DEFAULT_DST_PORT})")
    p.add_argument("--sport", type=int, default=DEFAULT_SRC_PORT, help=f"porta origem (padrão: {DEFAULT_SRC_PORT})")
    p.add_argument("--pps", type=float, default=DEFAULT_PPS, help="taxa alvo em pacotes/s; 0 = máxima")
    p.add_argument("--size", type=int, default=DEFAULT_SIZE, help=f"payload em bytes (padrão: {DEFAULT_SIZE})")
    p.add_argument("--duration", type=float, default=DEFAULT_DURATION, help="duração da rajada em segundos")
    p.add_argument("--delay", type=float, default=DEFAULT_DELAY, help="espera antes de começar, em segundos")
    p.add_argument("--on", type=float, default=0, help="trem: tempo ligado em s (0 = contínuo)")
    p.add_argument("--off", type=float, default=0, help="trem: tempo desligado em s")
    return p.parse_args()

if __name__ == "__main__":
    a = parse_args()
    run(a.src, a.dst, a.dport, a.sport, a.pps, a.size, a.duration, a.delay, a.on, a.off)