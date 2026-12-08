#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec802B0140;

typedef struct {
    u8 pad0[0x54];
    Vec802B0140 pos;
    u8 pad60[0x6C - 0x60];
    u8 unk6C[0x1C];
    f32 unk88;
} Obj802B0140;

typedef struct {
    u8 unk0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    Vec802B0140 unk24;
    f32 unk30;
    u8 unk34[0x30];
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    u8 unk70;
    u8 pad71[0xF];
    s32 unk80;
    u8 pad84[0xC];
} Fx802B0140;

extern s32 D_8002C6C4;
s32 func_80296738(s32);
s32 func_802968C0(s32, f32);
f32 func_802A65D0(void *, f32, f32);
void func_802A5D00(void *, void *);
void func_8025DCDC(s32, s32, s32, s32);
void func_8025DD7C(void *, s32, s32, s32);

void func_802B0140(Obj802B0140 *arg0) {
    Fx802B0140 fx;

    fx.unk80 = func_80296738(D_8002C6C4);
    if (fx.unk80 != 0) {
        fx.unk24 = arg0->pos;
        fx.unk64 = func_802968C0(8, 1.0f);
        fx.unk18 = fx.unk1C = 0.0f;
        fx.unk20 = arg0->unk88;
        fx.unk6C = 0;
        fx.unk68 = 0;
        fx.unk70 = 0xFF;
        fx.unk30 = func_802A65D0(arg0, 2.0f, 0.6f);
        func_802A5D00(arg0->unk6C, fx.unk34);
        func_8025DCDC(0xFF, 0xFF, 0xFF, 0xFF);
        func_8025DD7C(&fx, 6, 4, -1);
    }
}

