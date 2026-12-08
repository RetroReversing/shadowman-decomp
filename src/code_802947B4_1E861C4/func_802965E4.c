#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
void func_802965E4(s32 *arg0, s32 arg1, s32 arg2) {
    char *var_a0;
    s32 temp_a3;
    s32 var_v1;

    var_a0 = arg0;
    temp_a3 = arg1 + arg2;
    var_v1 = 0;
    if (temp_a3 >= 0) {
        do {
            if (var_v1 < arg2) {
                *(s32 *)var_a0 = 0;
            } else if (arg1 >= var_v1) {
                *(s32 *)var_a0 = (var_v1 - arg2) + 1;
            } else {
                *(s32 *)var_a0 = (arg1 - arg2) + 2;
            }
            var_v1 += 1;
            var_a0 += 4;
        } while (temp_a3 >= var_v1);
    }
}

