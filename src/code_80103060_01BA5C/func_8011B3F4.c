#include "decompdecomp_sync_7212b763604ae5cd68cb.h"
#line 1 "func.c"
s16 func_8011B3F4(f32 arg0) {
    f32 x;

    if (arg0 >= 0.0f) {
        x = arg0 + *(f32 *)0x102888;
        if (*(f32 *)0x10288C < x) {
            x = *(f32 *)0x10288C;
        }
    } else {
        x = arg0 - *(f32 *)0x102890;
        if (x < *(f32 *)0x102894) {
            x = *(f32 *)0x102894;
        }
    }
    return (s16)(s32)x;
}

