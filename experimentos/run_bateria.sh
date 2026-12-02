#!/usr/bin/env bash

# Executa a bateria de cada modelo, em sequência: CLASSIFICADOR_NOME=<modelo>_w<W> run_rajada.sh -n <N> -X skb -J <J>
# Classificadores: ~/classificadores/<modelo>_w<W>

# executar dentro de ~/ambiente_5g:
#   sudo ./experimentos/bateria_janela.sh [-m "gb:500 rf:500 kmeans:500 if:500"] [-w janela_ms] [-n iterações] [-J qtd_janelas]
#   -m  modelos na ordem de execução, cada um como modelo:janela_ms (padrão "gb:500 rf:500 kmeans:500 if:500")
#   -w  janela padrão em ms para os modelos sem ":janela" (padrão 500)
#   -n  iterações da bateria (padrão 30)
#   -J  quantidade de janelas (padrão 2)

set -u
JANELA=500; ITER=30; QTD_JANELAS=2; MODELOS="gb:500 rf:500 kmeans:500 if:500"
while getopts "w:n:m:J:h" opt; do
    case "$opt" in
        w) JANELA="$OPTARG" ;;
        n) ITER="$OPTARG" ;;
        m) MODELOS="$OPTARG" ;;
        J) QTD_JANELAS="$OPTARG" ;;
        *) sed -n '2,12p' "$0"; exit 1 ;;
    esac
done

DIR_SCRIPT=$(cd "$(dirname "$0")" && pwd)
DIR_AMBIENTE=$(dirname "$DIR_SCRIPT")
HOME_USU=$(getent passwd "${SUDO_USER:-$(whoami)}" | cut -d: -f6)
RES="$DIR_AMBIENTE/resultados"
mkdir -p "$RES"
REG="$RES/bateria_janela_$(date +%Y%m%d_%H%M%S).log"

reg() { echo "[$(date '+%F %T')] $*" | tee -a "$REG"; }
modelo() { echo "${1%%:*}"; }                                           # "gb:500" -> gb
janela() { case "$1" in *:*) echo "${1#*:}" ;; *) echo "$JANELA" ;; esac; }   # "gb:500" -> 500
nome_clf() { echo "$(modelo "$1")_w$(janela "$1")"; }                        # "gb:500" -> gb_w500
pasta() { echo "$HOME_USU/classificadores/$(nome_clf "$1")"; }

# roda o run_rajada.sh e devolve a pasta de resultados que ele criou
rodar() {
    local antes
    antes=$(ls -d "$RES"/rajada_* 2>/dev/null | sort | tail -1)
    "$DIR_SCRIPT/run_rajada.sh" "$@"
    local r=$?
    ULTIMA=$(ls -d "$RES"/rajada_* 2>/dev/null | sort | tail -1)
    [ "$ULTIMA" = "$antes" ] && ULTIMA=""
    return $r
}

[ "$(id -u)" -eq 0 ] || { echo "rodar com sudo"; exit 1; }
[[ "$QTD_JANELAS" =~ ^[0-9]+$ ]] || { echo "ERRO: -J deve ser um número inteiro válido"; exit 1; }

reg "bateria: [$MODELOS] (modelo:janela_ms), ${ITER} iterações, -X skb -J ${QTD_JANELAS}"
for it in $MODELOS; do
    p=$(pasta "$it"); w=$(janela "$it")
    [[ "$w" =~ ^[0-9]+$ ]] || { reg "ERRO: janela inválida em '$it'"; exit 1; }
    grep -q "^#define WINDOW_DURATION_NS $((w * 1000000))ULL" "$p/monitorjanela.bpf.c" 2>/dev/null \
        || { reg "ERRO: $p não existe ou não é de ${w} ms"; exit 1; }
    reg "  $it: $p, modelo md5 $(md5sum < "$p/model500msJANELA.h" | cut -c1-32)"
done

reg "== bateria final"
for it in $MODELOS; do
    reg "bateria $it: início"
    CLASSIFICADOR_NOME="$(nome_clf "$it")" rodar -n "$ITER" -X skb -J "$QTD_JANELAS" >> "${REG%.log}_saida.txt" 2>&1
    reg "bateria $it: fim (código $?), resultados em ${ULTIMA:-?}"
done
reg "fim das baterias"