#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_801043F8(s32, s32, s32);
extern s32 D_800569B0;

void func_8021E280(void) {
    s16 temp_v0;
    s16 var_v1;
    s32 var_a0;

    var_a0 = func_801043F8(0x44000, 3, 0);
    var_v1 = 0;
    do {
        *(s32 *)(((s32) (var_v1 << 0x10) >> 0xE) + (u8 *)&D_800569B0) = var_a0;
        temp_v0 = var_v1 + 1;
        var_v1 = temp_v0;
        var_a0 += 0x22000;
    } while (temp_v0 < 2);
}

