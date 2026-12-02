#!/usr/bin/env python3

import socket
import struct
from bcc import BPF
import ctypes as ct
import os
import sys

# pasta deste script, para os caminhos não dependerem de onde ele é executado
PASTA = os.path.dirname(os.path.abspath(__file__))
CFLAGS = ["-I" + PASTA, "-include", os.path.join(PASTA, "compat_bcc018.h")]
# flags do XDP (XDP_FLAGS_SKB_MODE e XDP_FLAGS_DRV_MODE)
XDP_MODOS = {"skb": 1 << 1, "drv": 1 << 2}

class IpEvent(ct.Structure):
    _fields_ = [
        ("src_ip", ct.c_uint32),
        ("dst_ip", ct.c_uint32),
        ("src_port", ct.c_uint16),
        ("dst_port", ct.c_uint16),
        ("inter_arrival_time_ns", ct.c_int64),
        ("tam_packet", ct.c_uint32),
        ("protocol", ct.c_uint8),
        ("teid", ct.c_uint32),
        ("classificacao", ct.c_int32),
        ('feat_mean_cur', ct.c_int64),
        ('feat_var_cur', ct.c_int64),
        ('feat_mean_prev', ct.c_int64),
        ('feat_var_prev', ct.c_int64),
        ('feat_bytes_cur', ct.c_int64),
        ('feat_pkt_count_cur', ct.c_int64),
        ('feat_bytes_prev', ct.c_int64),
        ('feat_pkt_count_prev', ct.c_int64),
        ('inference_time_ns', ct.c_uint64),
    ]

Clas_mapa = {
    0: 'Normal',
    1: 'Rajada',
    -1: 'S/C',
}

def ip_to_str(ip_int):
    return socket.inet_ntoa(struct.pack("I", ip_int))

def print_event(cpu, data, size):
    event = ct.cast(data, ct.POINTER(IpEvent)).contents

    src_ip_str = ip_to_str(event.src_ip)
    dst_ip_str = ip_to_str(event.dst_ip)
    src_port_h = event.src_port
    dst_port_h = event.dst_port

    iat_str = "NaN"
    if event.inter_arrival_time_ns > 0:
        iat_us = event.inter_arrival_time_ns / 1000 # iat em microssegundos
        iat_str = f"{iat_us:.3f}"
    elif event.inter_arrival_time_ns == 0:
        iat_str = 0
    
    classifica_int = event.classificacao
    classifica_str = Clas_mapa.get(classifica_int, str(classifica_int))

    inference_us = event.inference_time_ns / 1000.0
    inf_time_str = f"{inference_us:.3f}"

    print(f"{iat_str};{src_ip_str};{src_port_h};{dst_ip_str};{dst_port_h};{event.tam_packet};{event.protocol};{classifica_str};{event.feat_mean_cur};{event.feat_var_cur};{event.feat_mean_prev};{event.feat_var_prev};{event.feat_bytes_cur};{event.feat_pkt_count_cur};{event.feat_bytes_prev};{event.feat_pkt_count_prev};{inf_time_str}", flush=True)

def main():
    if len(sys.argv) < 2 or (len(sys.argv) > 2 and sys.argv[2] not in XDP_MODOS):
        sys.exit("uso: monitorjanela.py <interface> [drv|skb]")
    interface_monitorada = sys.argv[1]
    xdp_flags = XDP_MODOS[sys.argv[2] if len(sys.argv) > 2 else "drv"]


    bpf_instance = None
    try:
        bpf_instance = BPF(src_file=os.path.join(PASTA, 'monitorjanela.bpf.c'), cflags=CFLAGS)
        monitor_fn = bpf_instance.load_func("monitor_packets", BPF.XDP)

        prog_tree1 = bpf_instance.load_func("run_trees_part1", BPF.XDP)
        prog_tree2 = bpf_instance.load_func("run_trees_part2", BPF.XDP)
        prog_tree3 = bpf_instance.load_func("run_trees_part3", BPF.XDP)

        prog_array = bpf_instance.get_table("prog_array")
        prog_array[ct.c_int(1)] = ct.c_int(prog_tree1.fd)
        prog_array[ct.c_int(2)] = ct.c_int(prog_tree2.fd)
        prog_array[ct.c_int(3)] = ct.c_int(prog_tree3.fd)
        try:
            bpf_instance.remove_xdp(interface_monitorada, xdp_flags)
        except Exception:
            pass

        bpf_instance.attach_xdp(interface_monitorada, monitor_fn, xdp_flags)
        bpf_instance["events"].open_perf_buffer(print_event)

        header = f"{'IAT_(us)'};{'SRC_IP'};{'SRC_PORT'};{'DST_IP'};{'DST_PORT'};{'PACKET_SIZE_(B)'};{'PROTO'};{'CLASS'};{'MED_AT'};{'VAR_AT'};{'MED_PAST'};{'VAR_PAST'};{'BYTES_AT'};{'QTD_AT'};{'BYTES_PAST'};{'QTD_PAST'};{'INF_US'}"
        print(header, flush=True)

        while True:
            try:
                bpf_instance.perf_buffer_poll(timeout=200)
            except KeyboardInterrupt:
                break

    finally:
        if bpf_instance:
            try:
                bpf_instance.remove_xdp(interface_monitorada, xdp_flags)
            except Exception:
                pass

if __name__ == "__main__":
    main()