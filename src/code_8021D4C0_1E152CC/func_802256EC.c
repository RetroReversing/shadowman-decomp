#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u32 D_800569A4;
extern u32 D_800591E0;

void func_802256EC(s32 arg0) {
    u32 var_a2;
    u32 temp_v0;
    u32 *temp_a0;

    if (arg0 & 0x24) {
        var_a2 = 0;
        if ((arg0 & 4) && !(D_800591E0 & 4)) {
            var_a2 = 0x400;
            D_800591E0 |= 4;
        }
        if ((arg0 & 0x20) && !(D_800591E0 & 0x20)) {
            var_a2 |= 0x20000;
            D_800591E0 |= 0x20;
        }
        if (var_a2 != 0) {
            temp_v0 = D_800569A4;
            temp_a0 = (u32 *)temp_v0;
            temp_v0 += 8;
            D_800569A4 = temp_v0;
            temp_a0[0] = 0xD9FFFFFF;
            temp_a0[1] = var_a2;
        }
    }
}

