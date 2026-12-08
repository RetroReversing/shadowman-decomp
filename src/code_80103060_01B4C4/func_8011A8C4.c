#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
f32 func_801132A0(f32);
f32 func_80113BE0(f32);
extern f32 D_800506D0[];
extern f32 D_800508D0[];
extern f32 D_80050AD0[];
extern f32 D_80050CD0[];
extern f32 D_80050ED0[];

void func_8011A8C4(void) {
    f32 *p0;
    f32 *p1;
    f32 *p2;
    f32 *p3;
    f32 *p4;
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
    p0 = D_800506D0;
    p1 = D_800508D0;
    p2 = D_80050ED0;
    for (i = 0; i < 0x80; i++) {
        t = (((f32)i * step2) + base) * scale;
        p0[i] = func_801132A0(t);
        p1[i] = func_80113BE0(t);
        p2[i] = 0;
    }
    i = 0;
    step = *(f32 *)0x10286C;
    p3 = D_80050AD0;
    p4 = D_80050CD0;
    for (i = 0; i < 0x80; i++) {
        t = (f32)i * step;
        a = func_801132A0(t);
        b = func_80113BE0(t);
        p3[i] = a + b;
        p4[i] = b - a;
    }
}

