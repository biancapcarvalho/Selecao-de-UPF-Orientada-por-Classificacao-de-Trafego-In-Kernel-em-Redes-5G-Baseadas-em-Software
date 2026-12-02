# Seleção Dinâmica de UPF Orientada por Classificação de Tráfego In-Kernel em Redes 5G

Repositório com os arquivos de configuração do ambiente 5G simulado, arquivos dos geradores de tráfego e arquivos dos modelos ML avaliados.

## Ambiente

- VM KVM, 8 vCPUs (Intel Xeon Gold 5318Y), 32 GiB, Ubuntu 22.04, kernel Linux 5.15
- Docker com Open5GS 2.7.6 (núcleo, duas UPFs) e UERANSIM 3.2.8 (gNB e dois UEs)
- BCC 0.18 para compilar e anexar o programa XDP; Python 3

## Estrutura

```
ambiente_5g/                    arquivos de configuração do ambiente e scripts geradores de tráfego
├── docker-compose.yml          núcleo 5G, UPF 1, UPF 2, DN, gNB, UE 1 e UE 2
├── assinantes_open5gs.json     assinantes dos dois UEs (chaves padrão do UERANSIM)
├── config_open5gs/             AMF e SMF (associação DNN à UPF)
├── config_upf/                 UPF 1 e UPF 2
├── config_ueransim/            imagem do UERANSIM, gNB, UEs
└── geradores/                  geradores de tráfego: URLLC, eMBB e tráfego adicional (anômalo ou N+)
classificadores/                arquivos dos modelos executados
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

```

## Autoria

Ana Beatriz Borges Cordeiro e Bianca Pereira de Carvalho
