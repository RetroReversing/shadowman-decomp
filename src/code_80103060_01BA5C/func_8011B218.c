#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_8011B218(s32 *arg0, s32 arg1) {
    s32 *temp_a0;
    s32 *temp_v0;
    s32 temp_a1;
    s32 temp_t0;
    s32 var_a2;
    s32 var_a3;
    s32 var_v1_2;
    char *var_v1;

    var_a3 = 0;
    temp_t0 = arg1 * 2;
    if (arg1 > 0) {
        var_v1 = (char *)arg0;
        do {
            *(s32 *)var_v1 = var_a3;
            var_a3 += 1;
            var_v1 += 4;
        } while (var_a3 < arg1);
    }
    var_a2 = 1;
    var_a3 = 1;
    if (temp_t0 > 0) {
        do {
            if (var_a3 < var_a2) {
                temp_a0 = (void *)(((((s32)(var_a2 - 1) / 2) * 4)) + (s32)arg0);
                temp_v0 = (void *)(((((s32)(var_a3 - 1) / 2) * 4)) + (s32)arg0);
                temp_a1 = *temp_a0;
                *temp_a0 = *temp_v0;
                *temp_v0 = temp_a1;
            }
            var_v1_2 = arg1;
            while (var_v1_2 >= 2 && var_v1_2 < var_a2) {
                var_a2 -= var_v1_2;
                var_v1_2 = var_v1_2 >> 1;
            }
            var_a3 += 2;
            var_a2 += var_v1_2;
        } while (temp_t0 >= var_a3);
    }
}

