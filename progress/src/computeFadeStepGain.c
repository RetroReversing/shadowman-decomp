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
        if (a >= hi) {
            f64 h = K2A8;
            do {
                a *= h;
                (*e)++;
            } while (a >= hi);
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

/* Returns the integer part of the per-step gain that fades volume toward target over the given number of steps; the fraction goes to gainFrac as a 16-bit value. */
s16 computeFadeStepGain(f64 volume, f64 target, s32 steps, u16 *gainFrac) {
    f64 stepRate = K_RATE / (f32)steps;
    f64 gain;
    s16 gainInt;
    if (steps == 0) {
        if (volume <= target) {
            *gainFrac = 0xFFFF;
            return 0x7FFF;
        }
        *gainFrac = 0;
        return 0;
    }
    if (target < K280) target = K280;
    if (volume <= K288) volume = K280;
    {
        LogTable logTable = D_00102238;
        s32 power = (s32)(stepRate * K290);
        s32 exp2;
        f64 mantissa = frexp_inl(target / volume, &exp2);
        s32 tableIdx = (s32)(mantissa * K2C0) - 8;
        f64 logVal = (logTable.v[tableIdx] + (f64)exp2) * K2C8 / K2D0 + K2D8;
        gain = K2D8;
        while (power != 0) {
            if (power & 1) gain *= logVal;
            logVal *= logVal;
            power >>= 1;
        }
    }
    gain *= gain;
    gain *= gain;
    gain *= gain;
    gainInt = (s32)gain;
    *gainFrac = (s32)((gain - (f64)(f32)gainInt) * K2E0);
    return gainInt;
}
