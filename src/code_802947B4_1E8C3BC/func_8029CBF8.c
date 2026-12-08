#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern f32 D_8007DB78[];

void func_8029CBF8(f32 *arg0) {
    void (*temp_v0)(f32 *);
    f32 temp_fv0;
    f32 *temp;

    temp = (f32 *)&D_8007DB78;
    arg0[0] = arg0[0] + arg0[6] * temp[5];
    arg0[1] = arg0[1] + arg0[7] * ((f32 *)&D_8007DB78)[5];
    arg0[2] = arg0[2] + arg0[8] * ((f32 *)&D_8007DB78)[5];
    arg0[7] = arg0[7] - ((f32 *)&D_8007DB78)[5] * *(f32 *)0x215C60;
    temp_fv0 = arg0[21] - ((f32 *)&D_8007DB78)[5];
    arg0[21] = temp_fv0;
    if (temp_fv0 <= 0.0f) {
        arg0[21] = 0.0f;
    }
    temp_v0 = (void (*)(f32 *)) *(u32 *)((char *)arg0 + 0x44);
    if (temp_v0 != NULL) {
        temp_v0(arg0);
    }
}

