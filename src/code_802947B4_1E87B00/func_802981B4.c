#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec802981B4;
typedef struct {
    Vec802981B4 pos;
    f32 unk_0C;
    u8 pad_10[8];
    Vec802981B4 vel;
    f32 unk_24;
    f32 unk_28;
    f32 unk_2C;
    f32 unk_30;
    u8 pad_34[0x18];
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
} Obj802981B4;
typedef struct { u8 pad_00[0x14]; f32 unk_14; } Globals802981B4;
extern Globals802981B4 D_8007DB78;
extern u8 D_80036D80[];
extern f32 D_8005E6E8;
extern Vec802981B4 D_80036B1C;
s32 func_80113AD0(void);
f32 func_8022EC3C(f32);
Obj802981B4 *func_80296BC0(Obj802981B4 *, s32, void *);

void func_802981B4(Obj802981B4 *obj) {
    Obj802981B4 *spawn;
    f32 range;

    obj->pos.x += obj->vel.x * D_8007DB78.unk_14;
    obj->pos.y += obj->vel.y * D_8007DB78.unk_14;
    obj->pos.z += obj->vel.z * D_8007DB78.unk_14;
    obj->vel.y -= D_8007DB78.unk_14 * *(f32 *)0x215980;
    obj->unk_24 += obj->unk_30;
    obj->unk_30 *= *(f32 *)0x215984;
    if (obj->pos.y < D_8005E6E8) {
        spawn = func_80296BC0(obj, 0, D_80036D80);
        if (spawn != NULL) {
            spawn->unk_54 = spawn->unk_50 = func_80113AD0() % 40 + 70;
            spawn->unk_0C = func_8022EC3C(*(f32 *)0x215988) + *(f32 *)0x21598C;
            *(Vec802981B4 *)&spawn->unk_24 = D_80036B1C;
            range = *(f32 *)0x215990;
            spawn->unk_4C = func_8022EC3C(range) + range;
        }
        obj->unk_54 = obj->unk_50 = 0.0f;
    }
}

