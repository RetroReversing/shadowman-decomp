#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u32 D_80056998;
extern u32 D_800591E0;

void func_80225660(s32 arg0) {
    u32 var_a2;
    u32 temp_v0;
    u32 *temp_a0;

    if (arg0 & 0x12) {
        var_a2 = 0;
        if ((arg0 & 2) && !(D_800591E0 & 2)) {
            var_a2 = 0x400;
            D_800591E0 |= 2;
        }
        if ((arg0 & 0x10) && !(D_800591E0 & 0x10)) {
            var_a2 |= 0x20000;
            D_800591E0 |= 0x10;
        }
        if (var_a2 != 0) {
            temp_v0 = D_80056998;
            temp_a0 = (u32 *)temp_v0;
            temp_v0 += 8;
            D_80056998 = temp_v0;
            temp_a0[0] = 0xD9FFFFFF;
            temp_a0[1] = var_a2;
        }
    }
}

