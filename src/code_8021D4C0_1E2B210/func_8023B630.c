#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
f32 func_801132A0(f32);
f32 func_80113BE0(f32);

void func_8023B630(f32 *arg0, f32 *arg1, f32 *arg2) {
    f32 k;
    f32 a, b;
    f32 s0, s0f, c0, c0f, s1, s1f, c1, c1f;

    a = arg0[0];
    k = *(f32 *)0x2024CC;
    s0 = a * k;
    b = arg0[1];
    s0f = b * k;
    c0f = func_80113BE0(s0);
    s1 = func_801132A0(s0);
    c1 = func_80113BE0(s0f);
    s1f = func_801132A0(s0f);
    arg1[4] = s1;
    arg1[0] = s1f;
    *(s32 *)&arg1[1] = 0;
    arg1[2] = c1;
    arg1[7] = c0f;
    arg1[3] = c0f * c1;
    arg1[5] = -c0f * s1f;
    arg1[6] = -s1 * c1;
    arg1[8] = s1 * s1f;
    arg1[9] = arg2[0];
    arg1[10] = arg2[1];
    arg1[11] = arg2[2];
}

