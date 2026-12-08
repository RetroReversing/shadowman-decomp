#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern float D_8005EA70[];
extern u8 *D_80061988;
extern u8 *D_80061A10;

s32 func_80234C50(s32 arg0) {
    s32 var_v0;
    float *temp_v1;

    temp_v1 = (float *)(*(u8 **)(D_80061A10 + 0x1C) + (*(s16 *)(D_80061988 + arg0 * 0x22) * 0x10));
    var_v0 = -1;
    if (!(((temp_v1[0] * D_8005EA70[0]) + (temp_v1[1] * D_8005EA70[1]) + (temp_v1[2] * D_8005EA70[2]) + temp_v1[3]) < 0.0f)) {
        var_v0 = 1;
    }
    return var_v0;
}

