#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
u8 func_802D9F5C(u8);
extern u8 D_2D706C[];

void func_802DA198(void *arg0, u8 *arg1) {
    u8 *var_s0;
    u8 *temp_s3;
    u8 *var_s1;
    s32 var_s2;
    u8 temp_a0;

    var_s0 = arg1;
    temp_s3 = var_s0;
    var_s1 = (u8 *)arg0 + 0xE;
    var_s2 = 0;
    for (;;) {
        if (*var_s1 == 0) {
            *var_s0 = 0x20;
            var_s1++;
        } else {
            *var_s0 = func_802D9F5C(*var_s1++);
        }
        if (*var_s0++ == 0xFF) {
            __builtin_memcpy(temp_s3, D_2D706C, 11);
            var_s0 = temp_s3 + 0xA;
            break;
        }
        var_s2++;
        if (var_s2 >= 16) {
            break;
        }
    }
    if (((u8 *)arg0)[0xA]) {
        *var_s0 = 0x2E;
        var_s0++;
        *var_s0 = func_802D9F5C(((u8 *)arg0)[0xA]);
        var_s0++;
    }
    *var_s0 = 0;
}

