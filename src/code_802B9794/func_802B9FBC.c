#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s32 func_80113AD0();
s32 func_8011BA20(void *, s32, s32);
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
s32 func_80299D50(s32, s32, void *, f32, f32, s32);
s32 func_802A1140(s32, void *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
void func_802B9FBC(s32 arg0) {
    char sp30[16];
    f32 temp_fs0, temp_fs0_2, temp_fs0f;
    func_8011BA20(sp30, 0, 0xC);
    if (!(func_80113AD0() & 1)) {
        temp_fs0 = func_8022EC3C(*(f32 *)0x217F0C) + *(f32 *)0x217F10;
        func_80299D50(0x2D, arg0, sp30, temp_fs0, func_8022EC3C(*(f32 *)0x217F14) + *(f32 *)0x217F18, 1);
    }
    if (!(func_80113AD0() & 1)) {
        temp_fs0_2 = func_8022EC3C(*(f32 *)0x217F1C) + *(f32 *)0x217F20;
        temp_fs0f = func_8022EBE8(*(f32 *)0x217F20) + *(f32 *)0x217F24;
        func_802A1140(arg0, sp30, 0.95f, temp_fs0_2, temp_fs0f, 0x1C, (f32)(func_80113AD0() % 3), 0, 0, 0, 1);
    }
}

