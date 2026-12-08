#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s32 func_8021FB8C(s16, s16, s16, s16, s16, s16, s32, s32, s32, s32, s32, s32, s32, u8);
extern f32 D_8002D200; extern f32 D_8002D204; extern f32 D_80075AB0;
void func_8026A5E8(f32 x, f32 y, s32 u, s32 v, s32 arg4, s32 mode, u8 color) {
    f32 a, b, e, f;
    s32 su = (s32)u << 16;
    s32 sv = (s32)v << 16;
    f32 *p = &D_8002D200, *q = &D_8002D204;
    a = (x + (f32)(su >> 17)) * *p;
    b = (y + (f32)(sv >> 17)) * *q;
    e = (f32)(s16)u * (*p + D_80075AB0);
    f = (f32)(s16)v * (*q + D_80075AB0);
    a -= e * *(f32*)0x20E278;
    b -= f * *(f32*)0x20E278;
    func_8021FB8C((s16)a, (s16)b, (s16)e, (s16)f, (s16)u, (s16)v, arg4, mode, 0, mode ? 1 : 3, 255, 255, 255, color);
}

