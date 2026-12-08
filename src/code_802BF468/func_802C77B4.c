#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3_77B4;
typedef struct {
    u8 pad00[0x24];
    V3_77B4 pos;
    u8 pad30[4];
    f32 m[3][3];
} Obj_77B4;
typedef struct { u8 pad[0x10C]; f32 a, b; s32 c; f32 e; } Cfg_77B4;
typedef struct { u8 pad[0x78]; s32 flag; } St_77B4;

void func_8023A0DC(f32, f32, s32, V3_77B4 *, void *);
s32 func_8023DF7C(void *, void *, s32, s32, s32, s32);
void func_802401D0(V3_77B4 *, V3_77B4 *, f32);
extern V3_77B4 D_218548;
extern Cfg_77B4 D_80044EB0;
extern St_77B4 D_8006A510;
extern u8 *D_8006A5A0;
extern s32 D_8006A5B4;
extern s32 D_80075518;
extern Obj_77B4 D_80075568;

void func_802C77B4(void)
{
    V3_77B4 a;
    V3_77B4 b;
    V3_77B4 dir;
    V3_77B4 d;
    f32 r;
    Cfg_77B4 *cfg = &D_80044EB0;
    St_77B4 *st;
    f32 (*mat)[3] = D_80075568.m;

    func_8023A0DC(cfg->a, cfg->b, cfg->c, &a, mat);
    a.x += D_80075568.pos.x;
    a.y += D_80075568.pos.y;
    a.z += D_80075568.pos.z;
    b = a;
    b.y -= cfg->e + *(f32 *)0x218554;
    r = *(f32 *)0x218558;
    D_8006A5B4 = 0x13;
    func_802401D0(&a, &b, r);
    st = &D_8006A510;
    if (st->flag == 0) {
        dir = D_218548;
        d.x = dir.x * mat[0][0] + dir.y * mat[0][1] + dir.z * mat[0][2];
        d.y = dir.x * mat[1][0] + dir.y * mat[1][1] + dir.z * mat[1][2];
        d.z = dir.x * mat[2][0] + dir.y * mat[2][1] + dir.z * mat[2][2];
        a.x += d.x;
        a.y += d.y;
        a.z += d.z;
        b.x += d.x;
        b.y += d.y;
        b.z += d.z;
        D_8006A5B4 = 0x13;
        func_802401D0(&a, &b, r);
    }
    if (st->flag == 0) {
        func_8023DF7C(&D_80075568, &D_80075518, 0x12, 0xA, 0x28, 2);
    }
    if (st->flag != 0) {
        if (!(D_8006A5A0[1] & 0x22)) {
            func_8023DF7C(&D_80075568, &D_80075518, 0x12, 0xA, 0x28, 2);
        }
    }
}

