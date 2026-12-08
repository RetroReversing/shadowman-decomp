#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u32 D_8005387C;
extern u32 D_800591E0;

void func_80225910(s32 arg0) {
    u32 var_a2;
    u32 temp_v0;
    u32 *temp_a0;

    if (arg0 & 9) {
        var_a2 = 0;
        if ((arg0 & 1) && (D_800591E0 & 1)) {
            var_a2 = 0x400;
            D_800591E0 &= ~1;
        }
        if ((arg0 & 8) && (D_800591E0 & 8)) {
            var_a2 |= 0x20000;
            D_800591E0 &= ~8;
        }
        if (var_a2 != 0) {
            temp_v0 = D_8005387C;
            temp_a0 = (u32 *)temp_v0;
            temp_v0 += 8;
            D_8005387C = temp_v0;
            temp_a0[0] = (~var_a2 & 0xFFFFFF) | 0xD9000000;
            temp_a0[1] = 0;
        }
    }
}

