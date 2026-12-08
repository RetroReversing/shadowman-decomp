#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V_CD90;
typedef struct {
    u8 pad00[0x18];
    V_CD90 rot;
    V_CD90 pos;
    f32 scale;
    f32 mtx[3][3];
    V_CD90 off;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    u8 alpha;
    u8 pad71[0xF];
    s32 tex;
    u8 pad84[0xC];
} D_CD90;
typedef struct {
    u8 pad00[0x2C];
    f32 maxTime;
    f32 time;
    u8 pad34[0x1D];
    s8 flag;
    u8 pad52[2];
    V_CD90 pos;
    u8 pad60[0x24];
    V_CD90 rot;
} A_CD90;
s32 func_802968C0(s32, f32);
s32 func_80296738(s32);
void func_8025DAB8(V_CD90 *, f32 (*)[3]);
void func_8025DCDC(s32, s32, s32, s32);
void func_8025DD7C(void *, s32, s32, s32);
f32 func_802A65D0(A_CD90 *, f32, f32);
extern s32 D_8002C644;

void func_802ACD90(A_CD90 *arg0) {
    D_CD90 d;

    d.pos = arg0->pos;
    d.rot = arg0->rot;
    d.unk64 = func_802968C0(0, 0.0f);
    d.unk6C = 0;
    d.unk68 = 0;
    if (arg0->flag == 0) {
        d.alpha = 0xFF;
    } else {
        f32 f = (arg0->time / arg0->maxTime) * *(f32 *)0x216638;
        f32 k = *(f32 *)0x21663C;
        u32 a;

        if (!(k <= f)) {
            d.alpha = a = (s32)f;
        } else {
            d.alpha = a = (s32)(f - k) | 0x80000000;
        }
        if ((u8)a == 0) {
            return;
        }
    }
    d.tex = func_80296738(D_8002C644);
    if (d.tex != 0) {
        if (arg0->flag == 0) {
            d.scale = func_802A65D0(arg0, 0.35f, 0.9f);
        } else {
            d.scale = *(f32 *)0x216640;
        }
        func_8025DAB8(&d.rot, d.mtx);
        d.off.x = d.off.y = d.off.z = 0.0f;
        func_8025DCDC(d.alpha, 0xFF, 0xFF, 0xFF);
        func_8025DD7C(&d, 6, 6, -1);
    }
}

