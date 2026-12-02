
    typedef s64 int64_t;
    typedef s32 int32_t;
    typedef s16 int16_t;
    typedef s8 int8_t;

#define KM_N_CENTROS 2
#define KM_FRACAO 20
#define KM_SHIFT 34
#define KM_LIMIAR (2009013981744LL)


// f[0] MED_AT: a = 1000.0, b = 7082.0
#define KM_HI_0 (1813992LL)
#define KM_M_0 (2543688013200LL)
#define KM_K_0 (2543688013200000LL)

// f[1] VAR_AT: a = 4442002.5, b = 4677594.25
#define KM_HI_1 (1201906130LL)
#define KM_M_1 (3851210162LL)
#define KM_K_1 (17107085167629404LL)

// f[2] MED_PAST: a = 1000.0, b = 7082.0
#define KM_HI_2 (1813992LL)
#define KM_M_2 (2543688013200LL)
#define KM_K_2 (2543688013200000LL)

// f[3] VAR_PAST: a = 4438592.5, b = 4677562.5
#define KM_HI_3 (1201894592LL)
#define KM_M_3 (3851236303LL)
#define KM_K_3 (17094068570223528LL)

// centro 0 (escala z): (0.999820, -0.946675, 0.997785, -0.946020)
#define KM_C_0_0 (1048387LL)
#define KM_C_0_1 (-992661LL)
#define KM_C_0_2 (1046253LL)
#define KM_C_0_3 (-991974LL)

// centro 1 (escala z): (0.001316, 0.031572, 0.001098, 0.030656)
#define KM_C_1_0 (1380LL)
#define KM_C_1_1 (33105LL)
#define KM_C_1_2 (1152LL)
#define KM_C_1_3 (32146LL)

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
