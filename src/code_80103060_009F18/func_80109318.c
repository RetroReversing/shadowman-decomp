#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef s16 (*Cb80109318)(s16);
typedef struct { s32 unk0; Cb80109318 cb1; Cb80109318 cb2; } E80109318;
s32 func_80108908(s16, s8, s8, s16, f32, u8);
f32 func_80108D1C(void *, s32);
void func_80108DA8(void *, s32);
extern E80109318 D_8001E5B0[];

s32 func_80109318(s16 arg0, s32 arg1, s32 arg2) {
    u8 sp18[16];
    E80109318 *e;
    s32 len;

    if ((u16)arg0 < 0x1FF) {
        e = &D_8001E5B0[arg0];
        if (e->cb1 != 0) {
            arg0 = e->cb1(arg0);
        }
        if (e->cb2 != 0) {
            arg0 = e->cb2(arg0);
        }
        if ((u16)arg0 < 0x1FF) {
            goto ok;
        }
    }
    return -1;
ok:
    if (arg1 != 0) {
        func_80108DA8(sp18, arg1);
        len = func_80108D1C(sp18, D_8001E5B0[arg0].unk0);
    } else {
        len = 0x7530;
    }
    return func_80108908(arg0, 0, 0x3F, len, *(f32 *)0x10068C, arg2);
}

