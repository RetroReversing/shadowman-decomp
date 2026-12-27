typedef struct {
    f32 *cosTable;
    f32 *sinTable;
    s32 *index;
    s32 n;
} FftTables;
extern FftTables gFftTables;
extern const f32 D_00102870;
f32 cosRadians(f32);
f32 sinRadians(f32);

/* Fills gFftTables for an n-point FFT: cos/sin twiddle factors for the first half of the circle, and the
 * bit-reversal permutation in index. */
FftTables *initFftTables(s32 n) {
    FftTables *t;
    s32 i;
    
    s32 j;
    s32 m;
    s32 temp;
    s32 *index;
    f32 angle;
    s32 half;
    s32 __repair_half_1;
    s32 twice;
    half = n >> 1;
    t = &gFftTables;

    loop_goto_1:
    {
        /*__repair_loop_weight*/{{{ i = 0; }}}
        if (i < half) {
            f32 circle;
            f32 count;
            circle = *(const f32 *)0x102870;
            count = (f32)n;
            do {
                angle = (f32)i * circle / count;
                t->cosTable[i] = cosRadians(angle);
                t->sinTable[i] = -sinRadians(angle);
                i++;
            } while (i < half);
        }
    }
    if (0)
    {
        goto loop_goto_1;
    }
    __repair_half_1 = 0;
    index = t->index;
    twice = n << 1;
    for (; __repair_half_1 < n; __repair_half_1++) {
        index[__repair_half_1] = __repair_half_1;
    }
    j = 1;
    for (__repair_half_1 = 1; __repair_half_1 <= twice; __repair_half_1 += 2) {
        if (j > __repair_half_1) {
            temp = index[(j - 1) / 2];
            index[(j - 1) / 2] = index[(__repair_half_1 - 1) / 2];
            index[(__repair_half_1 - 1) / 2] = temp;
        }
        m = n;
        while (m >= 2 && j > m) {
            j -= m;
            m >>= 1;
        }
        j += m;
    }
    t->n = n;
    return t;
}
