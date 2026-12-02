FROM ubuntu:22.04 AS builder
RUN apt-get update && apt-get install -y \
    cmake git gcc g++ libsctp-dev lksctp-tools iproute2
COPY patches /patches
RUN git clone --branch v3.2.8 --depth 1 https://github.com/aligungr/UERANSIM && \
    cd UERANSIM && \
    sed -i 's/UeTimer>(3580, false, 16)/UeTimer>(3580, false, 2)/' src/ue/nas/sm/timer.cpp && \
    grep -n "UeTimer>(3580, false, 2)" src/ue/nas/sm/timer.cpp && \
    git apply --verbose /patches/uac_nrcli.patch && \
    grep -n "isPauseConfirmed" src/ue/nas/mm/access.cpp && \
    make -j$(nproc)

FROM ubuntu:22.04
RUN apt-get update && apt-get install -y \
    libsctp-dev \
    lksctp-tools \
    iproute2 \
    iperf3 \
    iputils-ping \
    python3 \
    && apt-get clean

COPY --from=builder /UERANSIM/build /ueransim/build
COPY --from=builder /UERANSIM/config /ueransim/config
WORKDIR /ueransim/build
