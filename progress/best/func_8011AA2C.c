typedef struct {
    f32 *cosTable;
    f32 *sinTable;
    s32 *index;
    s32 n;
} FftTables;
extern FftTables D_800286B0;
extern const f32 D_00102870;
f32 func_801132A0(f32);
f32 func_80113BE0(f32);

FftTables *func_8011AA2C(s32 n) {
    FftTables *t = &D_800286B0;
    s32 i;
    s32 k;
    s32 j;
    s32 m;
    s32 temp;
    s32 *index;
    f32 angle;
    s32 half = n >> 1;
    s32 twice;

    do {
        i = 0;
        if (i < half) {
            f32 circle = *(const f32 *)0x102870;
            f32 count = (f32)n;
            do {
                angle = (f32)i * circle / count;
                t->cosTable[i] = func_801132A0(angle);
                t->sinTable[i] = -func_80113BE0(angle);
                i++;
            } while (i < half);
        }
    } while (0);
    k = 0;
    index = t->index;
    twice = n << 1;
    for (; k < n; k++) {
        index[k] = k;
    }
    j = 1;
    for (k = 1; k <= twice; k += 2) {
        if (j > k) {
            temp = index[(j - 1) / 2];
            index[(j - 1) / 2] = index[(k - 1) / 2];
            index[(k - 1) / 2] = temp;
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
