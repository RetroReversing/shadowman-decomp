#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern void *D_8006A4FC;
extern f32 D_80075590;
extern void *D_8007AFF8;
extern u8 D_212078[];
s32 func_8026F760(f32);

void func_802858A8(void) {
    u8 *base;
    u8 *p;
    f64 d;
    d = (f64)(*(f32 *)((u8 *)D_8006A4FC + 0x28) - D_80075590);
    if (fabs(d) < *(f64 *)0x00214EB8) {
        base = D_212078;
        p = base + *(u8 *)((u8 *)D_8007AFF8 + 0x40) * 0x6C;
        func_8026F760(*(f32 *)(p + 0x10));
    }
}

