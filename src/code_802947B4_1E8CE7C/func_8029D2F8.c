#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3_8029D2F8;
typedef struct {
    Vec3_8029D2F8 pos;
    u8 padC[0x18];
    Vec3_8029D2F8 vel;
    u8 pad30[0x1C];
    f32 unk4C;
    f32 unk50;
    f32 unk54;
    u8 pad58[0x1B];
    s8 state;
} Obj_8029D2F8;
typedef struct {
    u8 pad0[0x18];
    Vec3_8029D2F8 vel;
    Vec3_8029D2F8 pos;
    f32 unk30;
    u8 pad34[0x30];
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    u8 unk70;
    u8 pad71[0xF];
    s32 unk80;
    u8 pad84[0xC];
} Rec_8029D2F8;
typedef struct { u8 pad[0x14]; f32 unk14; } Time_8029D2F8;
typedef struct { s32 pad; f32 step; } Step_8029D2F8;
typedef struct { u8 pad[0x24]; Vec3_8029D2F8 pos; } Cam_8029D2F8;
extern Time_8029D2F8 D_8007DB78;
extern Step_8029D2F8 D_8007DB88;
extern Cam_8029D2F8 D_80075568;
extern s32 D_8002C6C4;
void func_80260AAC();
s32 func_80296738(s32);
s32 func_802968C0(s32, f32);
void func_8025DCDC(u8, s32, s32, s32);
void func_8025DD7C(void *, s32, s32, s32);

void func_8029D2F8(Obj_8029D2F8 *obj)
{
    Rec_8029D2F8 rec;
    Vec3_8029D2F8 d;

    if (obj->state == 0) {
        obj->vel.y += D_8007DB88.step * *(f32 *)0x215CB4;
        d.x = obj->pos.x - D_80075568.pos.x;
        d.y = obj->pos.y - D_80075568.pos.y;
        d.z = obj->pos.z - D_80075568.pos.z;
        if (d.x * d.x + d.y * d.y + d.z * d.z < *(f32 *)0x215CB8) {
            func_80260AAC();
            obj->state++;
        }
    } else {
        obj->vel.y += D_8007DB78.unk14 * *(f32 *)0x215CBC;
        obj->unk4C += D_8007DB78.unk14 * *(f32 *)0x215CC0;
        obj->unk54 -= D_8007DB78.unk14;
        if (obj->unk54 <= 0.0f) {
            obj->unk54 = 0.0f;
        }
    }
    rec.unk80 = func_80296738(D_8002C6C4);
    if (rec.unk80 != 0) {
        u32 v;
        s32 mode;

        rec.pos = obj->pos;
        rec.vel = obj->vel;
        rec.unk64 = func_802968C0(8, 0.0f);
        rec.unk6C = 0;
        rec.unk68 = 0;
        rec.unk30 = obj->unk4C;
        rec.unk70 = 0xFF;
        if (obj->state != 0) {
            f32 t = obj->unk54 / obj->unk50 * *(f32 *)0x215CC4;
            f32 lim = *(f32 *)0x215CC8;
            mode = 6;
            if (!(lim <= t)) {
                v = (s32)t;
            } else {
                v = (s32)(t - lim) | 0x80000000;
            }
        } else {
            v = 0xFF;
            mode = 4;
        }
        func_8025DCDC(v, 0xFF, 0xFF, 0xFF);
        func_8025DD7C(&rec, 4, mode, 0);
    }
}

