#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_8023A0DC(f32, f32, f32, void *, void *);
extern s32 D_8006A4FC;
extern f32 D_80101F7C;

void func_8010C0E8(s32 arg0) {
    f32 t;

    t = *(f32 *)0x101F7C;
    func_8023A0DC(0.0f, 0.0f, t, (void *)(arg0 + 4), (void *)(D_8006A4FC + 0x34));
    func_8023A0DC(t, 0.0f, 0.0f, (void *)(arg0 + 0x10), (void *)(D_8006A4FC + 0x34));
}

