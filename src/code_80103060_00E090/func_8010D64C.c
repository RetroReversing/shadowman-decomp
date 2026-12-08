#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_80036944;
extern u8 *D_8006A4FC;
s16 func_8010D28C(void *a, s32 b, s16 c);

void func_8010D64C(s32 arg0, s32 arg1, s16 arg2) {
    s16 idx;
    u8 *base;
    u8 *entry;
    f32 k;

    idx = func_8010D28C(D_8006A4FC + 0x24, arg1, arg2);
    if (idx != -1) {
        k = *(f32 *)0x10203C;
        entry = (u8 *)D_80036944 + idx * 0x34;
        base = D_8006A4FC;
        *(f32 *)(base + 0x24) = *(f32 *)(entry + 4);
        *(f32 *)(base + 0x28) = *(f32 *)(entry + 8) + k;
        *(f32 *)(base + 0x2C) = *(f32 *)(entry + 0xC);
    }
}

