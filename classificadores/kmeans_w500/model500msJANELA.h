
    typedef s64 int64_t;
    typedef s32 int32_t;
    typedef s16 int16_t;
    typedef s8 int8_t;

#define KM_N_CENTROS 2
#define KM_FRACAO 20
#define KM_SHIFT 34
#define KM_LIMIAR (1969087956345LL)


// f[0] MED_AT: a = 1018.0, b = 7078.0
#define KM_HI_0 (1812986LL)
#define KM_M_0 (2545125531150LL)
#define KM_K_0 (2590937790710700LL)

// f[1] VAR_AT: a = 1034668.5, b = 4711051.75
#define KM_HI_1 (1207063916LL)
#define KM_M_1 (3823859186LL)
#define KM_K_1 (3956426648189841LL)

// f[2] MED_PAST: a = 1010.0, b = 7078.0
#define KM_HI_2 (1812978LL)
#define KM_M_2 (2545125531150LL)
#define KM_K_2 (2570576786461500LL)

// f[3] VAR_PAST: a = 1018954.5, b = 4710980.5
#define KM_HI_3 (1207029962LL)
#define KM_M_3 (3823917019LL)
#define KM_K_3 (3896397454136636LL)

// centro 0 (escala z): (0.997817, -0.216726, 0.989280, -0.213181)
#define KM_C_0_0 (1046286LL)
#define KM_C_0_1 (-227253LL)
#define KM_C_0_2 (1037335LL)
#define KM_C_0_3 (-223537LL)

// centro 1 (escala z): (-0.000770, 0.755189, -0.000822, 0.749873)
#define KM_C_1_0 (-808LL)
#define KM_C_1_1 (791873LL)
#define KM_C_1_2 (-862LL)
#define KM_C_1_3 (786299LL)

static inline int64_t km_z(int64_t x, int64_t hi, int64_t m, int64_t k) {
    if (x < 0) x = 0;
    if (x > hi) x = hi;
    return (x * m - k) >> KM_SHIFT;
}

// Menor distância quadrada da janela aos centros, em ponto fixo (× 2^40).
static inline int64_t kmeans_dist2(const int64_t *f) {
    int64_t z0 = km_z(f[0], KM_HI_0, KM_M_0, KM_K_0);
    int64_t z1 = km_z(f[1], KM_HI_1, KM_M_1, KM_K_1);
    int64_t z2 = km_z(f[2], KM_HI_2, KM_M_2, KM_K_2);
    int64_t z3 = km_z(f[3], KM_HI_3, KM_M_3, KM_K_3);
    int64_t t, d, melhor;
    t = z0 - KM_C_0_0; melhor = t * t;
    t = z1 - KM_C_0_1; melhor += t * t;
    t = z2 - KM_C_0_2; melhor += t * t;
    t = z3 - KM_C_0_3; melhor += t * t;
    t = z0 - KM_C_1_0; d = t * t;
    t = z1 - KM_C_1_1; d += t * t;
    t = z2 - KM_C_1_2; d += t * t;
    t = z3 - KM_C_1_3; d += t * t;
    if (d < melhor) melhor = d;
    return melhor;
}
