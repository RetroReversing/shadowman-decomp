#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec;
typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    Vec v18;
    Vec v24;
    s32 unk30;
    Vec v34;
    u8 pad40[0x24];
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    u8 pad70;
    u8 unk71;
    u8 pad72[8];
    s16 unk7A;
    s16 pad7C;
    s16 unk7E;
    s32 unk80;
    s32 unk84;
} Obj;
extern s32 D_8005EA0C;
void func_80239398(s32, Obj *, s32, s32, s32);
void func_8023B630(Vec *, Vec *, Vec *);
Obj *func_8023C3E0(void);
s32 *func_80261408(void);

void func_80263B5C(Vec *a0, Vec *a1, s32 a2, s16 a3) {
    Obj *o = func_8023C3E0();
    o->v24.x = a0->x;
    o->v24.y = a0->y;
    o->v24.z = a0->z;
    o->v18.x = a1->x;
    o->v18.y = a1->y;
    o->v18.z = a1->z;
    o->unkC = 0;
    o->unk10 = 0;
    o->unk14 = 0;
    o->unk64 = 0;
    o->unk80 = 0;
    o->unk84 = 0;
    o->unk68 = 0;
    o->unk6C = 0;
    o->unk30 = 0;
    o->unk7E = 0;
    o->unk7A = a3;
    o->unk71 = D_8005EA0C;
    func_8023B630(&o->v18, &o->v34, &o->v24);
    func_80239398(func_80261408()[D_8005EA0C], o, a2, 0, 0x2000);
}

