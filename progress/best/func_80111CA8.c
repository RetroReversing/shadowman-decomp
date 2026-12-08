typedef struct { f64 v[8]; } LogTable;
extern LogTable D_00102238;
#define K_RATE (*(f32 *)0x102278)
#define K280 (*(f64 *)0x102280)
#define K288 (*(f64 *)0x102288)
#define K290 (*(f64 *)0x102290)
#define K298 (*(f64 *)0x102298)
#define K2A0 (*(f64 *)0x1022A0)
#define K2A8 (*(f64 *)0x1022A8)
#define K2B0 (*(f64 *)0x1022B0)
#define K2B8 (*(f64 *)0x1022B8)
#define K2C0 (*(f64 *)0x1022C0)
#define K2C8 (*(f64 *)0x1022C8)
#define K2D0 (*(f64 *)0x1022D0)
#define K2D8 (*(f64 *)0x1022D8)
#define K2E0 (*(f64 *)0x1022E0)

static inline f64 frexp_inl(f64 x, s32 *e) {
    f64 a;
    *e = 0;
    if (x == K298) return x;
    a = __builtin_fabs(x);
    {
        f64 hi = K2A0;
        while (a >= hi) {
            a *= K2A8;
            (*e)++;
        }
    }
    {
        f64 lo = K2B0;
        while (a < lo) {
            a += a;
            (*e)--;
        }
    }
    return (x > K2B8) ? a : -a;
}

static inline f64 pow_inl(f64 x, s32 n) {
    f64 r = K2D8;
    while (n != 0) {
        if (n & 1) r *= x;
        x *= x;
        n >>= 1;
    }
    return r;
}

s16 func_80111CA8(f64 vol, f64 tgt, s32 count, u16 *ratel) {
    f64 invn = K_RATE / (f32)count;
    f64 r;
    s16 s;
    if (count == 0) {
        if (vol <= tgt) {
            *ratel = 0xFFFF;
            return 0x7FFF;
        }
        *ratel = 0;
        return 0;
    }
    if (tgt < K280) tgt = K280;
    if (vol <= K288) vol = K280;
    {
        LogTable t = D_00102238;
        s32 n = (s32)(invn * K290);
        s32 e;
        f64 m = frexp_inl(tgt / vol, &e);
        s32 i = (s32)(m * K2C0) - 8;
        f64 x = (t.v[i] + (f64)e) * K2C8 / K2D0 + K2D8;
        r = K2D8;
        while (n != 0) {
            if (n & 1) r *= x;
            x *= x;
            n >>= 1;
        }
    }
    r *= r;
    r *= r;
    r *= r;
    s = (s32)r;
    *ratel = (s32)((r - (f64)(f32)s) * K2E0);
    return s;
}
