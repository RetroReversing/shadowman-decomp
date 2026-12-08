#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { u8 r, g, b, a; } Col9604;
typedef struct { s32 f0; s32 f4; s32 f8; } Tex9604;
typedef struct { s32 f0; f32 f4; s32 f8; Tex9604 *fC; u8 pad10[0x5B]; u8 f6B; u8 pad6C[0x18]; s32 f84; } S9604;
extern S9604 D_80075AA8;
extern f32 D_8002D200;
extern f32 D_8002D204;
extern u8 D_100F80[], D_20E22C[];
extern void func_8021F8CC(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_801186D0(void *, void *, ...);
extern void func_80221CE8(void *, void *, s32, s16, s32, Col9604, f32, f32);

s32 func_80269604(void) {
    u8 buf[0x18];
    Col9604 col;
    f32 off = *(f32 *)0x20E234;

    *(u32 *)&col = D_80075AA8.f6B | 0x80808000;
    func_8021F8CC(*(f32 *)0x20E238, D_80075AA8.f4 + off, 0.0f, 0.0f, D_8002D200, D_8002D204, 0x18, 0x18,
        D_80075AA8.fC->f8 + 0x200, D_80075AA8.fC->f8, 0, 1, col.r, col.g, col.b, col.a);
    func_801186D0(buf, D_20E22C, D_80075AA8.f84);
    func_80221CE8(D_100F80, buf, 0x4A, D_80075AA8.f4 + off + *(f32 *)0x20E23C, 0, col, *(f32 *)0x20E240, *(f32 *)0x20E240);
    return 1;
}

