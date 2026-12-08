#include "decompdecomp_sync_cb5e42b88aae284348d3.h"
#line 1 "func.c"
void func_802A6588(void *arg0, s32 arg1);
void func_802B5A60(void *arg0);

void func_802B4194(u8 *arg0, s32 arg1, s32 arg2) {
    f32 zero;
    if (arg1 == 2) {
        func_802A6588(arg0, arg2);
    }
    if (*(s8 *)(arg0 + 0x51) == 0) {
        arg0[0x51] = arg0[0x51] + 1;
        *(f32 *)(arg0 + 0x60) = *(f32 *)(arg0 + 0x30);
        *(f32 *)(arg0 + 0x64) = *(f32 *)(arg0 + 0x2C);
        zero = 0.0f;
        *(f32 *)(arg0 + 0x30) = zero;
        *(f32 *)(arg0 + 0x2C) = zero;
        func_802B5A60(arg0);
    }
}

