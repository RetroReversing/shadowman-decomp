/* In-place radix-2 FFT on n complex points (interleaved re/im in data): applies the bit-reversal
 * permutation from bitRevIndex, then runs the butterfly passes with the twiddle tables w1 (cos) and
 * w2 (sin). scale is the gain applied to the sine twiddles. */
void fftButterflyPasses(f32 *data, s32 n, s32 scale, f32 *w1, f32 *w2, s32 *bitRevIndex) {
    s32 i, k, j, step, half, size, mul;
    f32 c, s, tr, ti, tmp;

    for (i = 0; i < n; i++) {
        if (i < bitRevIndex[i]) {
            tr = data[i * 2];
            data[i * 2] = data[bitRevIndex[i] * 2];
            data[bitRevIndex[i] * 2] = tr;
            tr = data[i * 2 + 1];
            data[i * 2 + 1] = data[bitRevIndex[i] * 2 + 1];
            data[bitRevIndex[i] * 2 + 1] = tr;
        }
    }
    size = 2;
    mul = 1;
    half = n >> 1;
    n <<= 1;
    while (half > 0) {
        f32 *p1;
        f32 *p2;
        f32 gain;
        do { k = 0; } while (0);
        if (k < mul) {
            gain = (f32)scale;
            step = size * 2;
            p2 = w2; p1 = w1;
        loop_0:
            j = k * 2;
            s = gain * *p2; c = *p1;
            do { for (; j < n; j += step) {
                tr = c * data[j + size] - s * data[j + size + 1];
                ti = c * data[j + size + 1] + s * data[j + size];
                data[j + size] = data[j] - tr;
                data[j + size + 1] = data[j + 1] - ti;
                data[j] += tr;
                data[j + 1] += ti;
            }
            p2 += half;
            p1 += half;
            k++; } while (0);
            if (k < mul) { j = k * 2; goto loop_0; }
        }
        half >>= 1;
        mul *= 2;
        size *= 2;
    }
}
