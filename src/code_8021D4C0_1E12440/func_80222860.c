#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern void *D_8005EA2C;

void func_80222860(void *arg0, void *arg1) {
    char *a = (char *)arg0;
    char *b = (char *)arg1;
    f32 t;
    f32 c;
    f32 u;

    *(f32 *)(b + 0x0) = *(f32 *)(a + 0x0);
    *(f32 *)(b + 0x4) = *(f32 *)(a + 0xC) * *(f32 *)((char *)D_8005EA2C + 0x104);
    *(f32 *)(b + 0x8) = *(f32 *)(a + 0x18);
    *(s32 *)(b + 0xC) = 0;
    *(f32 *)(b + 0x10) = *(f32 *)(a + 0x4);
    *(f32 *)(b + 0x14) = *(f32 *)(a + 0x10) * *(f32 *)((char *)D_8005EA2C + 0x104);
    u = *(f32 *)(a + 0x1C);
    *(s32 *)(b + 0x1C) = 0;
    *(f32 *)(b + 0x18) = u;
    *(f32 *)(b + 0x20) = *(f32 *)(a + 0x8);
    *(f32 *)(b + 0x24) = *(f32 *)(a + 0x14) * *(f32 *)((char *)D_8005EA2C + 0x104);
    t = *(f32 *)(a + 0x20);
    c = *(f32 *)0x200180;
    *(s32 *)(b + 0x2C) = 0;
    *(s32 *)(b + 0x30) = 0;
    *(s32 *)(b + 0x34) = 0;
    *(s32 *)(b + 0x38) = 0;
    *(f32 *)(b + 0x3C) = c;
    *(f32 *)(b + 0x28) = t;
}

