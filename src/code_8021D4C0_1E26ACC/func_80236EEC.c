#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80236B20(void *);
void func_80236B64(void *);
extern u16 D_80052776;
extern f32 D_00202400;

void func_80236EEC(void *arg0) {
    s32 a;
    s32 sum;
    s16 idx;

    a = *(u16 *)((u8 *)arg0 + 0x42) - D_80052776;
    *(u16 *)((u8 *)arg0 + 0x42) = a;
    if ((s16)a <= 0) {
        sum = a + *(u16 *)((u8 *)arg0 + 0x50);
        idx = *(u16 *)((u8 *)arg0 + 0x40) + 1;
        *(u16 *)((u8 *)arg0 + 0x42) = sum;
        *(u16 *)((u8 *)arg0 + 0x40) = idx;
        if (*(u8 *)(*(u8 **)((u8 *)arg0 + 0x44) + idx) == 0) {
            *(u16 *)((u8 *)arg0 + 0x40) = 0;
        }
        idx = *(s16 *)((u8 *)arg0 + 0x40);
        *(f32 *)((u8 *)arg0 + 0x18) = (f32)((s32)(*(u8 *)(*(u8 **)((u8 *)arg0 + 0x44) + idx) - 0x30)) * *(f32 *)0x202400;
    }
    if (func_80236B20(arg0) != 0) {
        func_80236B64(arg0);
    }
}

