#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_80239974(f32 *arg0, f32 *arg1, f32 *arg2) {
    u32 j;
    u32 base;
    f32 a0;
    f32 a1;
    f32 a2;

    base = 0;
    __repair_rows: {
        a0 = arg0[0];
        a1 = arg0[1];
        a2 = arg0[2];
        j = 0;
        do {
            arg2[j + base] = a0 * arg1[j] + a1 * arg1[j + 3] + a2 * arg1[j + 6];
            j++;
        } while (j < 3);
        base += 3;
        arg0 += 3;
    }
if (base < 9) goto __repair_rows;
}

