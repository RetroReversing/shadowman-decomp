#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
u32 func_80104A14(s32);

void func_801048A4(s32 arg0, s8 *arg1) {
    u32 temp_v0;
    u32 temp_a0;
    u32 var_v1;
    s8 *var_s0;
    u32 temp_v2;

    var_s0 = arg1;
    temp_v0 = func_80104A14(arg0 + 4);
    temp_a0 = temp_v0;
    temp_v2 = temp_a0 & 0xFFFF;
    temp_a0 = temp_a0 >> 16;
    var_v1 = 0;
    temp_v0 = temp_v2 >> 8;
    if (temp_a0 != 0) {
        do {
            *var_s0 = (s8)temp_v0;
            var_v1 += 1;
            var_s0 += 1;
        } while (var_v1 < temp_a0);
    }
}
