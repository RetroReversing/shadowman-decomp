#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern void *D_8006A4FC;
void func_8023A0DC(f32 arg0, f32 arg1, f32 arg2, f32 *arg3, void *arg4);

void func_80284744(void) {
    f32 v[3];
    func_8023A0DC(0.0f, 0.0f, 10.0f, v, (u8 *)D_8006A4FC + 0x34);
    *(f32 *)((u8 *)D_8006A4FC + 0xC) = v[0];
    *(f32 *)((u8 *)D_8006A4FC + 0x10) = v[1];
    *(f32 *)((u8 *)D_8006A4FC + 0x14) = v[2];
    *(f32 *)((u8 *)D_8006A4FC + 0x24) = *(f32 *)((u8 *)D_8006A4FC + 0x24) + v[0];
    *(f32 *)((u8 *)D_8006A4FC + 0x28) = *(f32 *)((u8 *)D_8006A4FC + 0x28) + v[1];
    *(f32 *)((u8 *)D_8006A4FC + 0x2C) = *(f32 *)((u8 *)D_8006A4FC + 0x2C) + v[2];
}

