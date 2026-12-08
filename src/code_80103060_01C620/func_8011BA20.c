#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s8 *func_8011BA20(s8 *arg0, s8 arg1, s32 arg2) {
    s8 *var_a3;
    s32 var_v1;

    var_a3 = arg0;
    var_v1 = arg2 - 1;
    if (arg2 != 0) {
        do {
            *var_a3 = arg1;
            var_v1 -= 1;
            var_a3 += 1;
        } while (var_v1 != -1);
    }
    return arg0;
}

