#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3_8029A504;
typedef struct {
    Vec3_8029A504 pos;
    u8 padC[0x10];
    f32 unk1C;
    u8 pad20[4];
    Vec3_8029A504 vel;
    u8 pad30[4];
    f32 unk34;
    u8 pad38[0x14];
    f32 unk4C;
    f32 unk50;
    f32 unk54;
} Obj_8029A504;
typedef struct {
    u8 pad0[0x18];
    Vec3_8029A504 vel;
    Vec3_8029A504 pos;
    f32 unk30;
    u8 pad34[0x30];
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    u8 unk70;
    u8 pad71[0xF];
    s32 unk80;
    u8 pad84[0xC];
} Rec_8029A504;
typedef union { u32 w; u8 b[4]; } Col_8029A504;
typedef struct { u8 pad[0x14]; f32 unk14; } Time_8029A504;
extern Time_8029A504 D_8007DB78;
f32 func_8022EC3C(f32);
void func_8025DD7C(void *, s32, s32, s32);
s32 func_80296738(s32);
s32 func_802968C0(s32, f32);

void func_8029A504(Obj_8029A504 *obj)
{
    Rec_8029A504 rec;
    Col_8029A504 col;
    s32 a;

    obj->pos.y += obj->unk1C;
    obj->unk1C += (func_8022EC3C(*(f32 *)0x215AAC) + *(f32 *)0x215AB0) * D_8007DB78.unk14;
    obj->vel.y += obj->unk34;
    obj->unk34 += D_8007DB78.unk14 * *(f32 *)0x215AB4;
    if (obj->unk4C > 0.0f) {
        obj->unk4C -= D_8007DB78.unk14 * *(f32 *)0x215AB8;
    }
    obj->unk54 -= D_8007DB78.unk14;
    if (obj->unk54 <= 0.0f) {
        obj->unk54 = 0.0f;
    }
    a = func_802968C0(3, 0.0f);
    if (a != 0) {
        rec.pos = obj->pos;
        rec.unk64 = a;
        rec.vel = obj->vel;
        rec.unk6C = 0;
        rec.unk68 = 0;
        rec.unk30 = obj->unk4C;
        {
            f32 t = obj->unk54 / obj->unk50 * *(f32 *)0x215ABC;
            f32 lim = *(f32 *)0x215AC0;
            s32 v;
            if (!(lim <= t)) {
                v = (s32)t;
            } else {
                v = (s32)(t - lim) | 0x80000000;
            }
            col.w = v;
        }
        rec.unk70 = ((u8 *)&col.w)[3];
        rec.unk80 = func_80296738(8) + 0x10;
        func_8025DD7C(&rec, 0, 6, 0);
    }
}

