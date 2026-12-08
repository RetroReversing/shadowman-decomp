#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern void func_80103B98(s32);

s32 func_80236FA0(void *arg0) {
    if (*(s32 *)((u8 *)arg0 + 0x34) == 0) {
        return 0;
    }
    if (*(f64 *)0x202408 < fabs((f64)(*(f32 *)((u8 *)arg0 + 0x4) - *(f32 *)((u8 *)arg0 + 0x20)))
        || *(f64 *)0x202408 < fabs((f64)(*(f32 *)((u8 *)arg0 + 0x8) - *(f32 *)((u8 *)arg0 + 0x24)))
        || *(f64 *)0x202408 < fabs((f64)(*(f32 *)((u8 *)arg0 + 0xC) - *(f32 *)((u8 *)arg0 + 0x28)))) {
        func_80103B98(*(s32 *)((u8 *)arg0 + 0x34));
        *(s32 *)((u8 *)arg0 + 0x34) = 0;
        return 0;
    }
    return 1;
}

