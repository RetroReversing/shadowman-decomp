#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80113AD0(void);
extern u16 D_80052776;

void func_80236DB8(void *arg0) {
    s8 *p;
    u16 t;

    p = arg0;
    t = *(u16 *)(p + 0x42) - D_80052776;
    *(u16 *)(p + 0x42) = t;
    if ((s16)t <= 0) {
        *(s16 *)(p + 0x40) = (*(s16 *)(p + 0x40) == 0);
    }
    if (*(s16 *)(p + 0x40) == 0) {
        *(f32 *)(p + 0x18) = *(f32 *)(p + 0x48);
    } else {
        *(f32 *)(p + 0x18) = *(f32 *)(p + 0x4C);
    }
    *(u16 *)(p + 0x42) = *(u16 *)(p + 0x42) + (func_80113AD0() & 7);
}

