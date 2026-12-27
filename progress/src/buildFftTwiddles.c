f32 cosRadians(f32);
f32 sinRadians(f32);
extern f32 fftCosTable[];
extern f32 fftSinTable[];
extern f32 fftCosPlusSinTable[];
extern f32 fftSinMinusCosTable[];
extern f32 fftZeroTable[];

/* Fills the 128-entry FFT twiddle tables: cos and sin of each angle, zeros, and cos+sin / sin-cos pairs. */
void buildFftTwiddles(void)
{
    f32 *cosOut;
    f32 *sinOut;
    f32 *zeroOut;
    f32 *sumOut;
    f32 *diffOut;
    f32 t;
    f32 a;
    f32 b;
    s16 i;
    f32 step;
    f32 base;
    f32 scale;
    f32 step2;

    step2 = *(f32 *)0x102860;
    base = *(f32 *)0x102864;
    scale = *(f32 *)0x102868;
    i = 0;
    cosOut = fftCosTable;
    sinOut = fftSinTable;
    zeroOut = fftZeroTable;
    for (i = 0; i < 0x80; i++) {
        t = (((f32)i * step2) + base) * scale;
        cosOut[i] = cosRadians(t);
        sinOut[i] = sinRadians(t);
        zeroOut[i] = 0;
    }
    i = 0;
    step = *(f32 *)0x10286C;
    sumOut = fftCosPlusSinTable;
    diffOut = fftSinMinusCosTable;
    for (i = 0; i < 0x80; i++) {
        t = (f32)i * step;
        a = cosRadians(t);
        b = sinRadians(t);
        sumOut[i] = a + b;
        diffOut[i] = b - a;
    }
}
