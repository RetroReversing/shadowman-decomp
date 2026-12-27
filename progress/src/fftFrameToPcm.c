typedef struct { f32 re; f32 im; } Complex;
typedef struct {
    f32 *w1;
    f32 *w2;
    s32 *perm;
    s32 n;
} FftTables;

extern s16 D_80028830;
extern f32 fftCosTable[];
extern f32 fftSinTable[];
extern f32 fftCosPlusSinTable[];
extern f32 fftSinMinusCosTable[];
extern f32 fftZeroTable[];
extern FftTables *D_800510D0;
void buildFftTwiddles(void);
FftTables *initFftTables(s32);
s32 scaleFftBands(f32 *out, s16 *arg1);
void fftButterflyPasses(f32 *d, s32 n, s32 scale, f32 *w1, f32 *w2, s32 *perm);

static inline void reorder(Complex *dst, f32 *src)
{
    s16 i;

    for (i = 0; i < 0x80; i++) {
        dst[i].re = src[i * 2];
        dst[i].im = src[0xFF - i * 2];
    }
}

static inline void twiddle(Complex *d, f32 *c, f32 *s)
{
    s16 i;
    f32 re, im;

    for (i = 0; i < 0x80; i++) {
        re = d[i].re * c[i] - d[i].im * s[i];
        im = d[i].re * s[i] + d[i].im * c[i];
        d[i].re = re;
        d[i].im = im;
    }
}

static inline s16 clip(f32 v)
{
    f32 r;
    if (v >= 0.0f) {
        r = v + 0.5f;
        if (r > 32767.0f) r = 32767.0f;
    } else {
        r = v - 0.5f;
        if (r < -32768.0f) r = -32768.0f;
    }
    return r;
}

/* Turns one 256-sample spectral frame into 16-bit PCM: pre-twiddle, inverse FFT with the cached tables,
 * post-twiddle, then scales and clips the result into pcmOut. Builds the tables on first use. */
void fftFrameToPcm(s16 *pcmOut, u8 *frameIn)
{
    f32 spectrum[256];
    f32 samples[256];
    f32 gain;
    f32 re, im;
    s16 i;

    if (D_80028830 == 0) {
        buildFftTwiddles();
        D_800510D0 = initFftTables(0x80);
        D_80028830 = 1;
    }
    gain = 23170.475f;
    scaleFftBands(samples, (s16 *)(frameIn + 0x18));
    reorder((Complex *)spectrum, samples);
    twiddle((Complex *)spectrum, fftCosTable, fftSinTable);
    {
        f32 *work = spectrum;

        fftButterflyPasses(work, D_800510D0->n, -1, D_800510D0->w1, D_800510D0->w2, D_800510D0->perm);
        twiddle((Complex *)spectrum, fftCosPlusSinTable, fftSinMinusCosTable);
    }
    for (i = 0; i < 0x80; i++) {
        re = fftZeroTable[i] * fftCosTable[i] + spectrum[i * 2 + 1] * fftSinTable[i];
        im = fftZeroTable[i] * fftSinTable[i] - spectrum[i * 2 + 1] * fftCosTable[i];
        fftZeroTable[i] = spectrum[i * 2];
        pcmOut[i * 2] = clip(gain * re);
        pcmOut[0xFF - i * 2] = clip(gain * im);
    }
}
