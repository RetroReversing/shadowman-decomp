s32 fftButterflyPasses(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
/* Runs the in-place FFT on data using a table block: [0] cos twiddles, [1] sin twiddles,
 * [2] bit-reversal indices, [3] point count. scale is the gain on the sine twiddles. */
void runFftWithTables(s32 data, s32 *tables, s32 scale) {
    fftButterflyPasses(data, tables[3], scale, tables[0], tables[1], tables[2]);
}
