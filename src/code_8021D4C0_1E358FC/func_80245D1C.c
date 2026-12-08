#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_8002D574[];

s32 func_80245D1C(s32 arg0) {
    s32 *var_v1;
    s32 var_a2;
    u32 var_a1;
    s32 sentinel = -1;

    var_a2 = sentinel;
    var_a1 = 0;
    do { var_v1 = D_8002D574; } while (0);
    for (;;) {
        if (var_a2 == sentinel) {
            var_a1 += 1;
            if (arg0 == var_v1[0]) {
                var_a2 = var_v1[1];
            }
            var_v1 += 2;
            if (var_a1 < 6U) {
                continue;
            }
        }
        break;
    }
    return var_a2;
}

