#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_8002C1B0;
extern u8 D_800619F0[];
extern s32 func_80296738(s32);
extern void func_8021E990(f32, f32, s32, s32, f32, f32, s32, s32, s32, s32, s32);

void func_802AFE30(void *arg0, void *arg1) {
    f32 sp30[3];
    s32 temp;
    s32 idx;

    temp = func_80296738(*(s32 *)((u8 *)arg0 + 0x6C));
    D_8002C1B0 = temp;
    if (temp != 0) {
        sp30[0] = *(f32 *)((u8 *)arg0 + 0x0) + *(f32 *)((u8 *)arg1 + 0x54);
        sp30[1] = *(f32 *)((u8 *)arg0 + 0x4) + *(f32 *)((u8 *)arg1 + 0x58);
        sp30[2] = *(f32 *)((u8 *)arg0 + 0x8) + *(f32 *)((u8 *)arg1 + 0x5C);
        idx = (s32)*(f32 *)((u8 *)arg0 + 0x58);
        func_8021E990(sp30[0], sp30[1], *(s32 *)&sp30[2], *(s32 *)((u8 *)arg0 + 0x4C),
                      *(f32 *)((u8 *)arg0 + 0x4C), *(f32 *)0x216834, D_800619F0[0],
                      D_800619F0[1], D_800619F0[2], D_800619F0[3],
                      temp + idx * 16);
    }
}

