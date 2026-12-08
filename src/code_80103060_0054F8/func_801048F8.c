#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80103480(s32, s32, s32);
s32 func_80104A14(s32);
s32 func_8010526C(s32, s32, s32);

s32 func_801048F8(s32 arg0, s32 arg1) {
    s32 var_s0;

    var_s0 = func_80104A14(arg0 + 8) + 0x12;
    if (var_s0 & 7) {
        do {
            var_s0 += 1;
        } while (var_s0 & 7);
    }
    if (arg0 >= 0) {
        func_80103480(arg0, arg1, var_s0);
    } else {
        func_8010526C(arg0, arg1, var_s0);
    }
    return var_s0;
}

