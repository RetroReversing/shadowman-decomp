extern u16 fftBandEnds[];
extern f32 fftBandDivisors[];

static inline u16 *counts8011ABB4(void) { return fftBandEnds; }
static inline f32 *divs8011ABB4(void) { return fftBandDivisors; }

/* Scales each FFT band's values by its divisor into the output bins, then zeroes the bins past the last band. */
s32 scaleFftBands(f32 *bins, s16 *frame) {
    s16 band;
    s16 bin;
    s16 bandStart;
    s16 *values;
    f32 scale;
    u16 *bandEnds;
    f32 *divisors;

    bandStart = 0;
    values = frame + 0x50;
    band = 0;
    bandEnds = counts8011ABB4();
    divisors = divs8011ABB4();
    scale = *(f32 *)0x102874;
    do {
        bin = bandStart;
        while (bin < bandEnds[band]) {
            bins[bin] = (f32)values[bin] / divisors[((struct { s16 sel[0x50]; s16 src[0x100]; } *)frame)->sel[band]] * scale;
            bin++;
        }
        bandStart = bandEnds[band];
        band++;
    } while (band < 0x10);
    for (band = *(s16 *)&fftBandEnds[15]; band < 0x100; band++) {
        bins[band] = 0.0f;
    }
    return 1;
}
