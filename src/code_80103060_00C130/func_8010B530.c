#include "decompdecomp_sync_2b4ba722e1cf89bcab66.h"
#line 1 "func.c"
f32 func_8010B4D0(f32, f32);
extern f32 D_80075584;

s32 func_8010B530(f32 arg0, f32 arg1, f32 arg2) {
    f32 temp_fa0;
    s32 temp_a1;
    s32 temp_fv0f;
    s32 var_v0;
    f32 temp;
    s32 temp2;

    temp = arg0 + *(f32 *)0x101F54 + arg1;
    temp_fa0 = temp;
    temp_fv0f = (s32) temp_fa0;
    temp2 = temp_fv0f / 360;
    do { temp_a1 = temp_fv0f % 360; } while (0);
    var_v0 = (!(func_8010B4D0((f32) temp_a1, D_80075584) <= arg2)) ? 0 : 1;
    return var_v0;
}

