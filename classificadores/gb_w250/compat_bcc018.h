
#ifndef __COMPAT_BCC018_H
#define __COMPAT_BCC018_H
#define BPF_PSEUDO_FUNC        4
#define BPF_F_BROADCAST        (1ULL << 3)
#define BPF_F_EXCLUDE_INGRESS  (1ULL << 4)
struct bpf_timer {
    unsigned long long __opaque[2];
} __attribute__((aligned(8)));
#endif
