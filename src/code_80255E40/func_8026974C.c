#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { u8 r, g, b, a; } Col9374;
typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; } Tex9374;
typedef struct { s32 f0; f32 f4; s32 f8; Tex9374 *fC; u8 pad10[0x5B]; u8 f6B; u8 pad6C[0x20]; s32 f8C; s32 f90; } S9374;
extern S9374 D_80075AA8;
extern f32 D_8002D200;
extern f32 D_8002D204;
extern u8 D_100F80[], D_20E204[];
extern void func_8021F8CC(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_801186D0(void *, void *, ...);
extern void func_80221CE8(void *, void *, s32, s16, s32, Col9374, f32, f32);

s32 func_8026974C(void) {
    u8 buf[0x18];
    Col9374 col;
    f32 off = *(f32 *)0x20E244;

    *(u32 *)&col = D_80075AA8.f6B | 0x80808000;
    func_8021F8CC(*(f32 *)0x20E248, D_80075AA8.f4 + off, 0.0f, 0.0f, D_8002D200, D_8002D204, 0x18, 0x18,
        D_80075AA8.fC->fC + 0x200, D_80075AA8.fC->fC, 0, 1, col.r, col.g, col.b, col.a);
    func_801186D0(buf, D_20E204, D_80075AA8.f90);
    func_80221CE8(D_100F80, buf, 0x62, D_80075AA8.f4 + off + *(f32 *)0x20E24C, 0, col, *(f32 *)0x20E250, *(f32 *)0x20E250);
    return 1;
}

