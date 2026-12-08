#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_8010E590(s32 *, void *);
f32 func_80236880(void *, void *);
extern s32 D_8003374C;
extern void *D_8006A4FC;
extern u8 D_80075568[];

typedef struct { s32 a, b, c; } Words3;

void func_80283AD0(void)
{
    struct { s32 f10; f32 f14; s32 f18; } fr;
    u8 *p;
    u8 *q;

    p = (u8 *)D_8006A4FC;
    q = D_80075568;
    if (*((s8 *)(p + 0x71)) == *((s8 *)(q + 0x71))) {
        *(Words3 *)&fr = *(Words3 *)(q + 0x24);
        fr.f14 += *(f32 *)0x214CF0;
        q += 0x24;
        func_8010E590(&D_8003374C, (void *)&fr);
        *(f32 *)((u8 *)D_8006A4FC + 0x1C) = func_80236880((u8 *)D_8006A4FC + 0x24, q) + *(f32 *)0x214CF4;
    }
}

