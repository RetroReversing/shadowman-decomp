#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_80036BDC;
extern char D_80036BE8[];
void *func_80296BC0(s32, s32, char *);

void *func_8029F644(s32 arg0, f32 arg1, s8 arg2, s8 arg3, s8 arg4) {
    s32 temp_a1;
    s32 var_a2;
    void *temp_v0;

    temp_v0 = func_80296BC0(arg0, 0, D_80036BE8);
    if (temp_v0 != NULL) {
        *(s8 *)((u8 *)temp_v0 + 0x68) = arg2;
        *(s8 *)((u8 *)temp_v0 + 0x69) = arg3;
        *(s8 *)((u8 *)temp_v0 + 0x6A) = arg4;
        *(s8 *)((u8 *)temp_v0 + 0x73) = 0;
        temp_a1 = D_80036BDC;
        *(f32 *)((u8 *)temp_v0 + 0x4C) = arg1;
        *(s32 *)((u8 *)temp_v0 + 0x54) = 0;
        *(s32 *)((u8 *)temp_v0 + 0x58) = 0;
        var_a2 = temp_a1;
        D_80036BDC = temp_a1 + 1;
        if (temp_a1 < 0) {
            var_a2 = temp_a1 + 7;
        }
        *(f32 *)((u8 *)temp_v0 + 0x5C) = (f32)(temp_a1 - ((var_a2 >> 3) * 8));
    }
    return temp_v0;
}

