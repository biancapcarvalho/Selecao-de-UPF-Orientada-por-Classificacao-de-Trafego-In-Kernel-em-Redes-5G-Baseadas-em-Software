#include <linux/bpf.h>
#include <linux/if_ether.h>
#include <linux/ip.h>
#include <linux/in.h>
#include <linux/udp.h>
#define WINDOW_DURATION_NS 500000000ULL
#define MAX_IAT_US 3000000000LL
#define NUM_FEATURES 8 # mas quando vai pro kernel usa 4

// importa o modelo gerado pelo emlearn
#include "model500msJANELA.h" 

struct flow_metrics
{
    u64 last_packet_ts;
    u64 window_start_ts;
    u64 count;
    u64 sum_iat_us;
    u64 sum_sq_iat_us;
    s64 prev_mean;
    s64 prev_var;
    u64 pkt_count;
    u64 sum_bytes;
    s64 prev_bytes;
    s64 prev_pkt_count;
};

// Estrutura do cabeçalho GTP-U
struct gtpu_header {
    u8 flags;
    u8 message_type;
    u16 length;
    u32 teid;
};

#define GTPU_PORT 2152
#define GTPU_CONTROL_PORT 2123

// Estrutura para obter as portas de transporte (TCP/UDP)
struct transport_header_simple {
    u16 source;
    u16 dest;
};

// Estrutura da chave do fluxo
struct flow_key_ts {
    u32 src_ip;
    u32 dst_ip;
    u16 src_port;
    u16 dst_port;
    u8 protocol;
};

// Estrutura do evento
struct ip_event {
    u32 src_ip;
    u32 dst_ip;
    u16 src_port;
    u16 dst_port;
    s64 inter_arrival_time_ns;
    u32 tam_packet;
    u8 protocol;
    u32 teid;
    s32 classificacao;
    s64 feat_mean_cur;
    s64 feat_var_cur;
    s64 feat_mean_prev;
    s64 feat_var_prev;
    s64 feat_bytes_cur;
    s64 feat_pkt_count_cur;
    s64 feat_bytes_prev;
    s64 feat_pkt_count_prev;
    u64 inference_time_ns;
};

struct model_context
{
    struct ip_event event;
    int64_t features[NUM_FEATURES];
    int32_t votes[3];
    u64 inference_start_ts;
};

// mapas
BPF_PERF_OUTPUT(events);

BPF_HASH(flow_stats, struct flow_key_ts, struct flow_metrics, 10240);

BPF_PROG_ARRAY(prog_array, 10);
BPF_PERCPU_ARRAY(scratchpad, struct model_context, 1);

#define PROG_TREE_PART1 1
#define PROG_TREE_PART2 2
#define PROG_TREE_PART3 3

int monitor_packets(struct xdp_md *ctx) {
    void *data_end = (void *)(long)ctx->data_end;
    void *data = (void *)(long)ctx->data;

    // Cabeçalho Ethernet
    struct ethhdr *eth = data;
    if ((void *)(eth + 1) > data_end)
        return XDP_PASS;

    // Apenas pacotes IPv4
    if (eth->h_proto != htons(ETH_P_IP))
        return XDP_PASS;

    // Cabeçalho IP externo
    struct iphdr *outer_ip = (void *)(eth + 1);
    if ((void *)(outer_ip + 1) > data_end)
        return XDP_PASS;

    if (outer_ip->protocol != IPPROTO_UDP)
        return XDP_PASS;

    u8 outer_ihl = outer_ip->ihl;
    if (outer_ihl < 5)
        return XDP_PASS;

    u32 outer_ip_header_len = outer_ihl * 4;

    // Cabeçalho UDP externo
    void *udp_ptr = (void *)outer_ip + outer_ip_header_len;
    if (udp_ptr + sizeof(struct udphdr) > data_end)
        return XDP_PASS;

    struct udphdr *udp = (struct udphdr *)udp_ptr;

    // Apenas pacotes GTP
    if (udp->dest != htons(GTPU_PORT) && udp->dest != htons(GTPU_CONTROL_PORT))
        return XDP_PASS;

    // Cabeçalho GTP
    struct gtpu_header *gtpu = (void *)(udp + 1);
    if ((void *)(gtpu + 1) > data_end)
        return XDP_PASS;


    struct iphdr *inner_ip = NULL;
    u32 offsets[] = {8, 12, 16, 20, 4};

    #pragma unroll
    for (int i = 0; i < 5; i++) {
        u32 offset = offsets[i];
        void *test_ptr = (void *)gtpu + offset;

        if (test_ptr + sizeof(struct iphdr) > data_end)
            continue;

        struct iphdr *test_ip = (struct iphdr *)test_ptr;

        if (test_ip->version == 4 &&
            test_ip->ihl >= 5 && test_ip->ihl <= 15 &&
            test_ip->tot_len != 0) 
        {
            inner_ip = test_ip;
            break;
        }
    }

    if (inner_ip == NULL)
        return XDP_PASS; 

    u8 inner_ihl = inner_ip->ihl;
    u32 inner_ip_header_len = inner_ihl * 4;
    if ((void *)inner_ip + inner_ip_header_len > data_end)
        return XDP_PASS;

    // Timestamp atual
    u64 current_ktime_ns = bpf_ktime_get_ns();

    // Tamanho do pacote interno (total length do IP interno)
    u32 inner_packet_size = ntohs(inner_ip->tot_len);

    // Cria chave do fluxo
    struct flow_key_ts flow_key = {};
    flow_key.src_ip = inner_ip->saddr;
    flow_key.dst_ip = inner_ip->daddr;
    flow_key.protocol = inner_ip->protocol;
    flow_key.src_port = 0;
    flow_key.dst_port = 0;

    int idx = 0;
    struct model_context *ctx_data = scratchpad.lookup(&idx);
    if (!ctx_data) return XDP_PASS;

    ctx_data->votes[0] = 0; ctx_data->votes[1] = 0; ctx_data->votes[2] = 0;

    // Cria evento
    struct ip_event *evt = &ctx_data->event;
    evt->src_ip = inner_ip->saddr;
    evt->dst_ip = inner_ip->daddr;
    evt->inter_arrival_time_ns = 0;
    evt->tam_packet = inner_packet_size;
    evt->protocol = inner_ip->protocol;
    evt->teid = ntohl(gtpu->teid);
    evt->classificacao = -1; 
    evt->src_port = 0;
    evt->dst_port = 0;
    
    if (inner_ip->protocol == IPPROTO_TCP || inner_ip->protocol == IPPROTO_UDP) {
        void *inner_transport_ptr = (void *)inner_ip + inner_ip_header_len;

        if (inner_transport_ptr + sizeof(struct transport_header_simple) <= data_end) {
            struct transport_header_simple *inner_transport = (struct transport_header_simple *)inner_transport_ptr;
            u16 sport = bpf_ntohs(inner_transport->source);
            u16 dport = bpf_ntohs(inner_transport->dest);
            evt->src_port = bpf_ntohs(inner_transport->source);
            evt->dst_port = bpf_ntohs(inner_transport->dest);
            flow_key.src_port = evt->src_port;
            flow_key.dst_port = evt->dst_port;
        }
    }

    // metrica de janela
    struct flow_metrics *metrics = flow_stats.lookup(&flow_key);
    if (!metrics) {
        struct flow_metrics zero = {};
        zero.last_packet_ts = current_ktime_ns;
        zero.window_start_ts = current_ktime_ns;
        zero.pkt_count = 1;
        zero.sum_bytes = inner_packet_size;
        flow_stats.update(&flow_key, &zero);
        return XDP_PASS;
    }

    s64 iat_ns = (s64)(current_ktime_ns - metrics->last_packet_ts);
    if (iat_ns < 0) iat_ns = 0;
    
    s64 iat_us = iat_ns / 1000;
    if (iat_us > MAX_IAT_US) iat_us = MAX_IAT_US;
    metrics->last_packet_ts = current_ktime_ns;

    u64 window_age = current_ktime_ns - metrics->window_start_ts;

    if (window_age < WINDOW_DURATION_NS) {
        metrics->count++;
        metrics->sum_iat_us += iat_us;
        metrics->sum_sq_iat_us += (iat_us * iat_us);
        metrics->pkt_count++;
        metrics->sum_bytes += inner_packet_size;
        return XDP_PASS;
    }

    // Fecha a janela
    s64 closed_mean = 0;
    s64 closed_var = 0;
    if (metrics->count > 0) {
        closed_mean = metrics->sum_iat_us / metrics->count;
        closed_var = (metrics->sum_sq_iat_us - metrics->sum_iat_us * metrics->sum_iat_us / metrics->count) / metrics->count;
    }

    evt->inter_arrival_time_ns = iat_ns;
    evt->feat_mean_cur = closed_mean;
    evt->feat_var_cur = closed_var;
    evt->feat_mean_prev = metrics->prev_mean;
    evt->feat_var_prev = metrics->prev_var;
    evt->feat_bytes_cur = metrics->sum_bytes;
    evt->feat_pkt_count_cur = metrics->pkt_count;
    evt->feat_bytes_prev = metrics->prev_bytes;
    evt->feat_pkt_count_prev = metrics->prev_pkt_count;

    // features de 0 a 4 são as que vão pro kernel
    ctx_data->features[0] = closed_mean;
    ctx_data->features[1] = closed_var;
    ctx_data->features[2] = metrics->prev_mean;
    ctx_data->features[3] = metrics->prev_var;

    ctx_data->features[4] = metrics->sum_bytes;
    ctx_data->features[5] = metrics->pkt_count;
    ctx_data->features[6] = metrics->prev_bytes;
    ctx_data->features[7] = metrics->prev_pkt_count;

    metrics->prev_mean = closed_mean;
    metrics->prev_var = closed_var;
    metrics->prev_bytes = metrics->sum_bytes;
    metrics->prev_pkt_count = metrics->pkt_count;
    metrics->window_start_ts = current_ktime_ns;
    metrics->count = 1;
    metrics->sum_iat_us = iat_us;
    metrics->sum_sq_iat_us = iat_us * iat_us;
    metrics->pkt_count = 1;
    metrics->sum_bytes = inner_packet_size;

    ctx_data->inference_start_ts = bpf_ktime_get_ns();

    //tail call
    prog_array.call(ctx, PROG_TREE_PART1);
    return XDP_PASS;
}

int run_trees_part1(struct xdp_md *ctx) {
    int idx = 0;
    struct model_context *ctx_data = scratchpad.lookup(&idx);
    if (!ctx_data) return XDP_PASS;

    int64_t *f = ctx_data->features;

    int c;
    c = model_tree_0(f, NUM_FEATURES); ctx_data->votes[c]++;
    c = model_tree_1(f, NUM_FEATURES); ctx_data->votes[c]++;
    c = model_tree_2(f, NUM_FEATURES); ctx_data->votes[c]++;
    c = model_tree_3(f, NUM_FEATURES); ctx_data->votes[c]++;
    prog_array.call(ctx, PROG_TREE_PART2);
    return XDP_PASS;
}

int run_trees_part2(struct xdp_md *ctx) {
    int idx = 0;
    struct model_context *ctx_data = scratchpad.lookup(&idx);
    if (!ctx_data) return XDP_PASS;
    int64_t *f = ctx_data->features;

    int c;
    c = model_tree_4(f, NUM_FEATURES); ctx_data->votes[c]++;
    c = model_tree_5(f, NUM_FEATURES); ctx_data->votes[c]++;
    c = model_tree_6(f, NUM_FEATURES); ctx_data->votes[c]++;

    prog_array.call(ctx, PROG_TREE_PART3);
    return XDP_PASS;
}

int run_trees_part3(struct xdp_md *ctx){
    int idx = 0;
    struct model_context *ctx_data = scratchpad.lookup(&idx);
    if (!ctx_data) return XDP_PASS;
    int64_t *f = ctx_data->features;
    
    int c;
    c = model_tree_7(f, NUM_FEATURES); ctx_data->votes[c]++;
    c = model_tree_8(f, NUM_FEATURES); ctx_data->votes[c]++;
    c = model_tree_9(f, NUM_FEATURES); ctx_data->votes[c]++;

    int32_t most_voted_class = -1;
    int32_t most_voted_votes = -1;

    #pragma unroll
    for (int i = 0; i < 3; i++) {
        if (ctx_data->votes[i] > most_voted_votes) {
            most_voted_class = i;
            most_voted_votes = ctx_data->votes[i];
        }
    }

    u64 now = bpf_ktime_get_ns();
    ctx_data->event.inference_time_ns = now - ctx_data->inference_start_ts;

    ctx_data->event.classificacao = most_voted_class;
    events.perf_submit(ctx, &ctx_data->event, sizeof(struct ip_event));
    return XDP_PASS;
}