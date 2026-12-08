#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec5290;
typedef struct {
    u8 pad0[0xC];
    Vec5290 vel;
    u8 pad18[4];
    f32 angle;
    u8 pad20[2];
    s16 unk22;
    u8 pad24[0x2C];
} Obj5290;
typedef struct {
    u8 pad0[8];
    s32 unk8;
    u8 padC[0xC];
    s32 unk18;
} State5290;
extern State5290 D_8002DBD0;
extern f32 D_8002D390[];
extern s32 D_8002D420;
extern Obj5290 D_80075518;
extern Obj5290 D_80075568;
void func_80239A3C(f32);
void func_8023DF7C(void *, void *, s32, s32, s32, s32);
void func_802C0C58(s32);
s32 func_802C54E4(void);

static inline void rotate5290(Vec5290 *v, f32 *m, Vec5290 *dst) {
    Vec5290 out;
    out.x = v->x * m[0] + v->y * m[1] + v->z * m[2];
    out.y = v->x * m[3] + v->y * m[4] + v->z * m[5];
    out.z = v->x * m[6] + v->y * m[7] + v->z * m[8];
    *dst = out;
}

void func_802C5290(void) {
    Vec5290 v;
    if (D_8002DBD0.unk8 != 0 || D_8002DBD0.unk18 != 0 || (D_8002D420 & 0x80)) {
        v.x = 0.0f;
        v.y = *(f32 *)0x218488;
        v.z = *(f32 *)0x21848C;
        func_80239A3C(D_80075568.angle);
        rotate5290(&v, D_8002D390, &D_80075568.vel);
        func_8023DF7C(&D_80075568, &D_80075518, 0x12, 0xA, 0x28, 2);
        func_802C0C58(1);
        D_80075518.unk22 = 0x40;
    } else if (func_802C54E4() != 0) {
        v.x = 0.0f;
        v.y = *(f32 *)0x218490;
        v.z = *(f32 *)0x218494;
        func_80239A3C(D_80075568.angle);
        rotate5290(&v, D_8002D390, &D_80075568.vel);
        func_8023DF7C(&D_80075568, &D_80075518, 0x12, 0xA, 0x14, 2);
        func_802C0C58(1);
    }
}

