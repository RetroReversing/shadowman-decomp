#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_80045930;
extern void *D_8007AFF8;
s32 func_8027003C(void);
s32 func_8027006C(void *);

void func_80282A24(u8 *arg0) {
    u8 *p;
    u8 *g;
    f32 a, b, c;

    func_8027003C();
    g = (u8 *)&D_80045930;
    p = D_8007AFF8;
    a = *(f32 *)0x214C24;
    b = *(f32 *)0x214C28;
    c = *(f32 *)0x214C2C;
    do { *(u8 **)(g + 0x30) = arg0;
    *(s32 *)(g + 0x34) = *(s32 *)(p + 0x10C);
    *(s16 *)(p + 0x9C) = 0;
    *(s32 *)(p + 0x44) |= 0x80;
    *(f32 *)(arg0 + 0x24) = a;
    *(f32 *)(arg0 + 0x28) = b;
    *(f32 *)(arg0 + 0x2C) = c;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s32 *)(arg0 + 0x1C) = 0;
    *(s32 *)(arg0 + 0x20) = 0; } while (0);
    func_8027006C(p);
}

