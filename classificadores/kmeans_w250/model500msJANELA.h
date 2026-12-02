
    typedef s64 int64_t;
    typedef s32 int32_t;
    typedef s16 int16_t;
    typedef s8 int8_t;

#define KM_N_CENTROS 2
#define KM_FRACAO 20
#define KM_SHIFT 34
#define KM_LIMIAR (1972505309153LL)


// f[0] MED_AT: a = 1000.0, b = 7077.0
#define KM_HI_0 (1812712LL)
#define KM_M_0 (2545485164545LL)
#define KM_K_0 (2545485164545000LL)

// f[1] VAR_AT: a = 1021297.5, b = 4718240.5
#define KM_HI_1 (1208890865LL)
#define KM_M_1 (3818033123LL)
#define KM_K_1 (3899347683437092LL)

// f[2] MED_PAST: a = 1000.0, b = 7077.0
#define KM_HI_2 (1812712LL)
#define KM_M_2 (2545485164545LL)
#define KM_K_2 (2545485164545000LL)

// f[3] VAR_PAST: a = 956744.0, b = 4718231.25
#define KM_HI_3 (1208823944LL)
#define KM_M_3 (3818040608LL)
#define KM_K_3 (3652887443460352LL)

// centro 0 (escala z): (1.000500, -0.213510, 0.995682, -0.199900)
#define KM_C_0_0 (1049100LL)
#define KM_C_0_1 (-223881LL)
#define KM_C_0_2 (1044048LL)
#define KM_C_0_3 (-209611LL)

// centro 1 (escala z): (0.001803, 0.755604, 0.001196, 0.764978)
#define KM_C_1_0 (1890LL)
#define KM_C_1_1 (792309LL)
#define KM_C_1_2 (1254LL)
#define KM_C_1_3 (802138LL)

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
