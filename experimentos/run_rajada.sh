#!/usr/bin/env bash
# => Executa sempre em modo pareado: o classificador fica anexado em todas as rodadas e, em cada iteração, cada cenário roda sem e com contramedida
#    => controlador_rajada.py migra o UE da rajada para a UPF secundária e o devolve quando a rajada acaba), em ordem sorteada.
#
# sudo ./experimentos/run_rajada.sh [-n iter] [-c urllc|gnb|nenhuma] [-J janelas] [-X drv|skb]
#   -n  iterações (padrão: 30)
#   -c  captura:
#           urllc (padrão, só o URLLC na DN)
#           gnb (URLLC na DN e o uplink no gNB)
#           nenhuma
#   -J  janelas seguidas com rajada para o controlador migrar (padrão: 2)
#   -X  modo do XDP anexado na veth do gNB
#           skb (padrão, genérico)
#           drv (nativo)
#
# Configurações fixas:
#   - Cenários: "normal nplus a1_07 a1_10 a1_15 a2" | Payload: 1000 B | Duração: 60s (rajada 20s..40s)
#   - Cota UPF 1: 0.1 vCPU a cada 10000 µs (10 ms) | Ambiente sempre recriado no início
#   - A ordem dos cenários é sorteada a cada iteração

set -uo pipefail

ITERACOES=30
TAXAS="normal nplus a1_07 a1_10 a1_15 a2"
DURACAO=60
INICIO=20
DUR_RAJADA=20
TAMANHO=1000
CAPTURA="urllc"
LIMITE_UPF="0.1"
export CPU_PERIODO_US=10000
HOME_USU="$(getent passwd "${SUDO_USER:-root}" | cut -d: -f6)"
CLASSIFICADOR_RAIZ="$HOME_USU/classificadores"
CLASSIFICADOR_NOME="${CLASSIFICADOR_NOME:-rf_w500}"
CLASSIFICADOR_DIR="$CLASSIFICADOR_RAIZ/$CLASSIFICADOR_NOME"
ESPERA_MONITOR=90    # s para o BCC compilar o classificador e anexar o XDP
XDP_MODO="skb"
JANELAS_IDA=2
PAUSA=10
DPORT_RAJADA=9003
DPORT_NPLUS=9004

uso() { sed -n '2,20p' "$0"; exit 1; }
while getopts "n:c:X:J:h" opt; do
    case "$opt" in
        n) ITERACOES="$OPTARG" ;;
        c) CAPTURA="$OPTARG" ;;
        X) XDP_MODO="$OPTARG" ;;
        J) JANELAS_IDA="$OPTARG" ;;
        *) uso ;;
    esac
done
[[ "$CAPTURA" =~ ^(urllc|gnb|nenhuma)$ ]] || uso
[[ "$JANELAS_IDA" =~ ^[1-9][0-9]*(\ +[1-9][0-9]*)*$ ]] || uso
read -r -a JANELAS_LISTA <<< "$JANELAS_IDA"
[[ "$XDP_MODO" =~ ^(drv|skb)$ ]] || uso

for f in monitorjanela.py monitorjanela.bpf.c model500msJANELA.h compat_bcc018.h; do
    [ -f "$CLASSIFICADOR_DIR/$f" ] || { echo "falta $CLASSIFICADOR_DIR/$f"; exit 1; }
done

JANELA_NS=$(sed -n 's/^#define WINDOW_DURATION_NS \([0-9][0-9]*\)ULL.*/\1/p' "$CLASSIFICADOR_DIR/monitorjanela.bpf.c")
[[ "$JANELA_NS" =~ ^[0-9]+$ ]] && [ "$JANELA_NS" -gt 0 ] || { echo "WINDOW_DURATION_NS não encontrado em $CLASSIFICADOR_DIR/monitorjanela.bpf.c"; exit 1; }
JANELA_S=$(awk -v n="$JANELA_NS" 'BEGIN { printf "%g", n / 1e9 }')

# cenário -> TIPO (sem|const|pulso|nplus|max), PPS, ON_MS, PER_MS
resolver() {
    local c="$1"
    case "$c" in
        normal) c=sem ;; nplus) c=n3600 ;; a1_07) c=5100 ;; a1_10) c=7250 ;; a1_15) c=10900 ;; a2) c=14500p100-500 ;;
    esac
    TIPO=""; PPS=0; ON_MS=0; PER_MS=0; INT_MS=20
    if [ "$c" = sem ] || [ "$c" = max ]; then TIPO="$c"
    elif [[ "$c" =~ ^[0-9]+$ ]]; then TIPO=const; PPS="$c"
    elif [[ "$c" =~ ^([0-9]+)p([0-9]+)-([0-9]+)$ ]]; then
        TIPO=pulso; PPS="${BASH_REMATCH[1]}"; ON_MS="${BASH_REMATCH[2]}"; PER_MS="${BASH_REMATCH[3]}"
        [ "$ON_MS" -gt 0 ] && [ "$ON_MS" -lt "$PER_MS" ] || return 1
    elif [[ "$c" =~ ^n([0-9]+)(f([0-9]+))?$ ]]; then
        TIPO=nplus; PPS="${BASH_REMATCH[1]}"; INT_MS="${BASH_REMATCH[3]:-20}"
        [ $(( (PPS * INT_MS + 500) / 1000 * 2 )) -le $(( INT_MS * 10 )) ] || return 1
    else return 1
    fi
}
descrever() {
    resolver "$1"
    case "$TIPO" in
        sem) echo "$1: só tráfego normal" ;;
        const) echo "$1: ataque constante a $PPS pps (porta $DPORT_RAJADA)" ;;
        pulso) echo "$1: ataque em pulsos de $PPS pps, ${ON_MS} ms ligado a cada ${PER_MS} ms, média $((PPS * ON_MS / PER_MS)) pps (porta $DPORT_RAJADA)" ;;
        nplus) echo "$1: N+ legítimo, eMBB de $PPS pps em quadros de $(( (PPS * INT_MS + 500) / 1000 )) pacotes a cada ${INT_MS} ms (porta $DPORT_NPLUS)" ;;
        max) echo "$1: ataque na taxa máxima do gerador" ;;
    esac
}
for c in $TAXAS; do resolver "$c" || { echo "cenário inválido: $c"; uso; }; done
[ $((INICIO + DUR_RAJADA + 5)) -le "$DURACAO" ] || { echo "a rajada precisa terminar ao menos 5 s antes do fim"; exit 1; }

DIR_SCRIPT="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
DIR_AMBIENTE="$(dirname "$DIR_SCRIPT")"
cd "$DIR_AMBIENTE" || exit 1
source "$DIR_SCRIPT/lib_rajada.sh"
checar_requisitos

RESULTADOS="$DIR_AMBIENTE/resultados/rajada_$(date +%Y%m%d_%H%M%S)"
mkdir -p "$RESULTADOS"
LOG="$RESULTADOS/execucao.log"

soltar_xdp() {
    [ -n "${IF_GNB:-}" ] && ip link show "$IF_GNB" 2>/dev/null | grep -q xdp && {
        log "AVISO: XDP ainda anexado em $IF_GNB; removendo"
        ip link set dev "$IF_GNB" xdpgeneric off 2>/dev/null; ip link set dev "$IF_GNB" xdpdrv off 2>/dev/null; }
    return 0
}

finalizar() {
    parar_tudo
    soltar_xdp
    liberar_icmp_dn
    restaurar_cpus
    chown -R "${SUDO_UID:-0}:${SUDO_GID:-0}" "$RESULTADOS" 2>/dev/null
}
trap 'log "Interrompido"; finalizar; exit 130' INT TERM

registrar_ambiente "$(printf '%s\n' \
    "experimento: rajada PAREADO (cada cenário sem e com contramedida na mesma iteração, taxa_<cenário>+cm = com controlador_rajada.py, fonte monitor: $CLASSIFICADOR_DIR, modelo md5 $(md5sum < "$CLASSIFICADOR_DIR/model500msJANELA.h" | cut -c1-32), XDP $XDP_MODO)" \
    "iteracoes: $ITERACOES | taxas: $TAXAS | duracao: ${DURACAO}s | rajada: de ${INICIO}s a $((INICIO + DUR_RAJADA))s, payload ${TAMANHO} B" \
    "$(for c in $TAXAS; do echo "cenario $(descrever "$c")"; done)" \
    "UE 1 (${UE_IP[0]}): eMBB normal (porta 9002) + rajada (porta $DPORT_RAJADA) | UE 2 (${UE_IP[1]}): URLLC --seq (porta 9001)" \
    "captura: $CAPTURA | limite de CPU da UPF 1: $LIMITE_UPF (período ${CPU_PERIODO_US} µs) | isolar CPUs: não (ambos em 6,7)" \
    "controlador: migra com $JANELAS_IDA janela(s) seguida(s) com rajada (-J)$([ ${#JANELAS_LISTA[@]} -gt 1 ] && echo '; um valor por rodada, pastas taxa_<cenário>+cm_j<janelas>')" \
    "janela do classificador: $((JANELA_NS / 1000000)) ms (WINDOW_DURATION_NS do monitorjanela.bpf.c; controlador com --janela $JANELA_S)")"

aplicar_ajustes() {
    ajustar_cpus b-upf "" "$LIMITE_UPF"
    return 0
}
estado_upf() { docker inspect -f '{{.State.Running}} {{.RestartCount}} {{.State.StartedAt}}' b-upf 2>/dev/null; }

rodada() {
    local i="$1" taxa="$2" d e0 e1 gpids=() cm=0 jan="${JANELAS_LISTA[0]}"
    local re_cm='^(.*)\+cm(_j([0-9]+))?$'
    d="$RESULTADOS/it_$i/taxa_$taxa"
    if [[ "$taxa" =~ $re_cm ]]; then
        cm=1; taxa="${BASH_REMATCH[1]}"
        [ -n "${BASH_REMATCH[3]}" ] && jan="${BASH_REMATCH[3]}"
    fi
    mkdir -p "$d"
    log "--- iteração $i/$ITERACOES, $(descrever "$taxa")$([ $cm -eq 1 ] && echo " [COM controlador, $jan janela(s)]" || echo ' [sem controlador]')"
    descrever "$taxa" > "$d/cenario.txt"
    checar_disco || return 2
    garantir_ambiente || return 2
    e0=$(estado_upf)

    python3 "$DIR_SCRIPT/amostrador.py" "$d/amostras.csv" 1 "${ALVOS[@]}" &
    PIDS+=($!)
    if [ "$CAPTURA" != nenhuma ]; then
        taskset -c "$CPUS_FERRAMENTAS" tcpdump -i "$IF_DN" -n -s 96 -B 8192 -U -w "$d/dn_urllc.pcap" \
            "udp and dst host $DN_IP and dst port 9001" 2>> "$d/tcpdump_dn.err" &
        PIDS+=($!)
    fi
    if [ "$CAPTURA" = gnb ]; then
        taskset -c "$CPUS_FERRAMENTAS" tcpdump -i "$IF_GNB" -n -s 128 -B 65536 -U -w "$d/gnb.pcap" \
            "udp port 2152 and src host $N3_IP_GNB" 2>> "$d/tcpdump_gnb.err" &
        PIDS+=($!)
    fi

    set -m
    (cd "$CLASSIFICADOR_DIR" && exec taskset -c "$CPUS_FERRAMENTAS" python3 -u monitorjanela.py "$IF_GNB" "$XDP_MODO") \
        > "$d/classificacao.csv" 2> "$d/monitor.err" &
    local mpid=$!; PIDS+=($mpid)
    set +m
    local pronto=0
    for _ in $(seq 1 "$ESPERA_MONITOR"); do
        grep -q '^IAT_' "$d/classificacao.csv" 2>/dev/null && { pronto=1; break; }
        kill -0 "$mpid" 2>/dev/null || break
        sleep 1
    done
    [ $pronto -eq 1 ] || { log "ERRO: o classificador não carregou (ver $d/monitor.err)"; parar_tudo; soltar_xdp; return 1; }

    if [ $cm -eq 1 ]; then
        taskset -c "$CPUS_FERRAMENTAS" python3 "$DIR_SCRIPT/controlador_rajada.py" --csv "$d/classificacao.csv" \
            --janela "$JANELA_S" \
            --dnn-principal "$DNN_PRINCIPAL" --dnn-secundaria "$DNN_SECUNDARIA" --janelas-ida "$jan" \
            --log "$d/controle.csv" 2> "$d/controlador.err" &
        local cpid=$!; PIDS+=($cpid)

        for _ in $(seq 1 120); do
            grep -q ";inicio;" "$d/controle.csv" 2>/dev/null && break
            kill -0 "$cpid" 2>/dev/null || break
            sleep 0.5
        done
        if ! grep -q ";inicio;" "$d/controle.csv" 2>/dev/null || ! ip -d link show "$IF_GNB" | grep -q "prog/xdp"; then
            log "ERRO: o controlador não iniciou ou não anexou o XDP (ver $d/controlador.err)"; parar_tudo; soltar_xdp; return 1
        fi
    fi
    sleep 2

    date +%s.%N > "$d/t0.txt"
    mpstat -P ALL 1 "$((DURACAO - 2))" > "$d/mpstat.txt" &
    gpids+=($!)
    docker exec "${UE_CONT[1]}" python3 /geradores/urllc_generator.py --src "${UE_IP[1]}" \
        --dst "$DN_IP" --duration "$DURACAO" --seq > "$d/enviados_urllc.txt" 2>&1 &
    gpids+=($!)
    docker exec "${UE_CONT[0]}" python3 /geradores/embb_generator.py --src "${UE_IP[0]}" \
        --dst "$DN_IP" --duration "$DURACAO" --burst-interval 0.019997 > "$d/enviados_embb.txt" 2>&1 &
    gpids+=($!)
    resolver "$taxa"
    local trem=()
    [ "$TIPO" = pulso ] && trem=(--on "$(awk -v x="$ON_MS" 'BEGIN {print x / 1000}')" \
                                 --off "$(awk -v x="$ON_MS" -v y="$PER_MS" 'BEGIN {print (y - x) / 1000}')")
    case "$TIPO" in
        const|pulso|max)
            docker exec "${UE_CONT[0]}" python3 /geradores/rajada_generator.py --src "${UE_IP[0]}" \
                --dst "$DN_IP" --dport "$DPORT_RAJADA" --pps "$([ "$TIPO" = max ] && echo 0 || echo "$PPS")" \
                --size "$TAMANHO" --delay "$INICIO" --duration "$DUR_RAJADA" "${trem[@]}" > "$d/enviados_rajada.txt" 2>&1 &
            gpids+=($!) ;;
        nplus)  
            docker exec "${UE_CONT[0]}" sh -c "sleep $INICIO; exec python3 /geradores/embb_generator.py \
                --src ${UE_IP[0]} --dst $DN_IP --dport $DPORT_NPLUS --sport 10004 --duration $DUR_RAJADA \
                --burst-interval $(awk -v x="$INT_MS" 'BEGIN {print x / 1000}') \
                --burst-packets $(( (PPS * INT_MS + 500) / 1000 )) --pkt-size $TAMANHO --iat-intra 0.0002" \
                > "$d/enviados_nplus.txt" 2>&1 &
            gpids+=($!) ;;
    esac
    wait "${gpids[@]}"
    sleep 3
    parar_tudo
    soltar_xdp
    
    local desde; desde=$(date -u -d "@$(cut -d. -f1 "$d/t0.txt")" +%Y-%m-%dT%H:%M:%SZ)
    for c in b-gnb b-ue b-ue2 b-5gc-amf b-5gc-smf; do
        docker logs --since "$desde" "$c" > "$d/log_$c.txt" 2>&1
    done
    cat "$d"/tcpdump_*.err 2>/dev/null | grep -E "captured|dropped" >> "$d/tcpdump_resumo.txt"
    local g ok=0
    for g in "$d"/enviados_*.txt; do
        grep -q "Pacotes enviados" "$g" || { log "ERRO: gerador não rodou ($g)"; ok=1; }
    done

    e1=$(estado_upf)
    echo "antes: $e0" > "$d/estado_upf.txt"; echo "depois: $e1" >> "$d/estado_upf.txt"
    python3 "$DIR_SCRIPT/analisar_rajada.py" rajada "$RESULTADOS" "${d#$RESULTADOS/}" | tee -a "$LOG"
    if [ "$e0" != "$e1" ]; then
        log "ATENÇÃO: a UPF 1 caiu ou reiniciou durante a rodada ($e0 -> $e1); recriando o ambiente"
        echo "caiu" >> "$d/estado_upf.txt"
        reiniciar_ambiente && aplicar_ajustes && bloquear_icmp_dn || return 2
    fi
    return $ok
}

log "Resultados em: $RESULTADOS"
reiniciar_ambiente || { log "FALHA ao preparar o ambiente"; finalizar; exit 1; }
aplicar_ajustes
bloquear_icmp_dn || { finalizar; exit 1; }

FALHAS=0
for i in $(seq 1 "$ITERACOES"); do
    log "===== iteração $i/$ITERACOES ====="
    for taxa in $(for c in $TAXAS; do
                      echo "$c"
                      if [ ${#JANELAS_LISTA[@]} -gt 1 ]; then
                          for j in "${JANELAS_LISTA[@]}"; do echo "$c+cm_j$j"; done
                      else
                          echo "$c+cm"
                      fi
                  done | shuf); do
        rodada "$i" "$taxa"; r=$?
        [ $r -eq 2 ] && { log "Parando: falha grave (disco ou ambiente)"; FALHAS=$((FALHAS + 1)); break 2; }
        [ $r -ne 0 ] && { FALHAS=$((FALHAS + 1)); log "rodada it $i / $taxa FALHOU"; }
        sleep "$PAUSA"
    done
done

echo "data_fim: $(date -Is)" >> "$RESULTADOS/ambiente.txt"
log "===== resumo ====="
python3 "$DIR_SCRIPT/analisar_rajada.py" rajada "$RESULTADOS" | tee -a "$LOG"
finalizar
[ $FALHAS -gt 0 ] && { log "Concluído com $FALHAS falha(s)"; exit 1; }
log "Concluído. Resultados em $RESULTADOS"