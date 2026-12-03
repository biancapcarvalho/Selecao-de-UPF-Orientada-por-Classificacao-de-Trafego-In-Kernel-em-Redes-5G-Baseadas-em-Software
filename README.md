# Seleção Dinâmica de UPF Orientada por Classificação de Tráfego In-Kernel em Redes 5G

Repositório com os arquivos de configuração do ambiente 5G simulado, arquivos dos geradores de tráfego e arquivos dos modelos ML avaliados.

## Ambiente

- VM KVM, 8 vCPUs (Intel Xeon Gold 5318Y), 32 GiB, Ubuntu 22.04, kernel Linux 5.15
- Docker com Open5GS 2.7.6 (núcleo, duas UPFs) e UERANSIM 3.2.8 (gNB e dois UEs)
- BCC 0.18 para compilar e anexar o programa XDP; Python 3

## Estrutura

```
ambiente_5g/                    arquivos de configuração do ambiente e scripts geradores de tráfego
|
├── docker-compose.yml          núcleo 5G, UPF 1, UPF 2, DN, gNB, UE 1 e UE 2
├── assinantes_open5gs.json     assinantes dos dois UEs (chaves padrão do UERANSIM)
├── config_open5gs/             AMF e SMF (associação DNN à UPF)
├── config_upf/                 UPF 1 e UPF 2
├── config_ueransim/            imagem do UERANSIM, gNB, UEs
└── geradores/                  geradores de tráfego: URLLC, eMBB e tráfego adicional (anômalo ou N+)

classificadores/                arquivos dos modelos executados
|
├── gb_w50/                     GB com janela de 50ms
├── gb_w250/                    GB com janela de 250ms
├── gb_w500/                    GB com janela de 500ms
├── if_w100/                    IF com janela de 100ms
├── if_w250/                    IF com janela de 250ms
├── if_w500/                    IF com janela de 500ms
├── kmeans_w100/                KM com janela de 100ms
├── kmeans_w250/                KM com janela de 250ms
├── kmeans_w500/                KM com janela de 500ms
├── rf_w50/                     RF com janela de 50ms
├── rf_w250/                    RF com janela de 250ms
└── rf_w500/                    RF com janela de 500ms

experimentos/                   scripts de execução
|
├── controlador_rajada.py       controlador
├── run_bateria.sh              script para executar a bateria completa (todos os modelos de uma janela)
└── run_rajada.sh               script para executar um modelo

```

## Execução dos experimentos

O `run_bateria.sh` roda um modelo depois do outro, cada um com o classificador `~/classificadores/_<modelo>_w<W>`. Para cada modelo, ele roda 30 iterações dos seis cenários (`normal`, `nplus`, `a1_07`, `a1_10`, `a1_15`, `a2`), cada cenário sem e com o controlador.

| Configuração | Comando |
|---|---|
| 500 ms, J = 2 | `sudo ./experimentos/run_bateria.sh -m "rf:500 gb:500 kmeans:500 if:500" -J 2` |
| 500 ms, J = 1 | `sudo ./experimentos/run_bateria.sh -m "rf:500 gb:500 kmeans:500 if:500" -J 1` |
| 250 ms, J = 1 | `sudo ./experimentos/run_bateria.sh -m "rf:250 gb:250 kmeans:250 if:250" -J 1` |
| menor janela, J = 1 | `sudo ./experimentos/run_bateria.sh -m "rf:50 gb:50 kmeans:100 if:100" -J 1` |

## Autoria

Ana Beatriz Borges Cordeiro e Bianca Pereira de Carvalho
