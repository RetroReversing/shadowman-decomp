#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3_80242BDC;
typedef struct O80242BDC O80242BDC;
typedef struct {
    s32 flags;
    u32 state;
    s32 unk8;
    s32 zone;
    u8 box[0x18];
    V3_80242BDC pos;
    s32 unk34;
    u8 pad38[8];
    s32 (*check)(O80242BDC *);
} E80242BDC;
typedef struct { u8 pad[0x14]; s16 unk14; } S80242BDC;
typedef struct { u8 pad0[0x7A]; s16 unk7A; u8 pad7C[8]; S80242BDC *unk84; S80242BDC *unk88; } M80242BDC;
struct O80242BDC { u8 pad0[8]; s32 unk8; M80242BDC *model; E80242BDC *ent; u8 pad14[0x3C]; };
typedef struct { s32 flags; s32 state; u8 pad[0x54]; } R80242BDC;
typedef struct { u8 pad[0x24]; V3_80242BDC pos; } P80242BDC;
extern s32 D_8002D480;
extern s32 D_8002D484;
extern s32 D_8005EA0C;
extern O80242BDC D_8006A9D8[];
extern R80242BDC D_800707A8[];
extern P80242BDC D_80075568;
extern u8 D_8007558C[];
s32 func_80231D44(f32, f32, f32, void *);
f32 func_80236970(void *, V3_80242BDC *, s32);
void func_802457C8(O80242BDC *);

static __inline__ s16 func_80242BDC_check(E80242BDC *e, M80242BDC *m) {
    s32 r = 0;
    if (e->flags & 0x80) {
        r = 1;
    } else if (m->unk88 != NULL && m->unk88->unk14 == 0xD9) {
        r = 1;
    }
    return r;
}

void func_80242BDC(void) {
    s32 i;

    for (i = 0; i < D_8002D484; i++) {
        O80242BDC *o = &D_8006A9D8[i];
        E80242BDC *e = o->ent;
        M80242BDC *m = o->model;
        s32 inside;
        V3_80242BDC pos;

        if (e == NULL || m == NULL || e->state == 0x7F) {
            continue;
        }
        if (m->unk7A == 0x7F) {
            if (!(e->flags & 0x20)) {
                e->state = m->unk7A;
            }
            continue;
        }
        m->unk84->unk14 = 0;
        if (e->zone != D_8005EA0C) {
            continue;
        }
        if (e->flags & 1) {
            pos.x = e->pos.x;
            pos.y = e->pos.y;
            pos.z = e->pos.z;
            inside = func_80236970(D_8007558C, &pos, e->unk34);
        } else {
            inside = func_80231D44(D_80075568.pos.x, D_80075568.pos.y - *(f32 *)0x2027F0, D_80075568.pos.z, e->box);
        }
        switch (e->state) {
        case 0:
            if (inside) {
                if (e->check(o)) {
                    e->state = 1;
                    if (func_80242BDC_check(e, m) && o->unk8 == 0) {
                        func_802457C8(o);
                        o->unk8 = 1;
                    }
                }
            }
            break;
        case 1:
            if (o->unk8 == 0) {
                func_802457C8(o);
                o->unk8 = 1;
            }
            if (!inside) {
                e->state = 2;
                if (e->flags & 0x20) {
                    e->state = 0;
                }
            }
            break;
        case 2:
            if (e->flags & 0x20) {
                e->state = 0;
            }
            break;
        }
    }
    {
        s32 i_1;
        for (i_1 = 0; i_1 < D_8002D480; i_1++) {
            R80242BDC *r = &D_800707A8[i_1];
            if (r->flags & 0x80) {
                r->state = (r->flags & 0x20) ? 0 : 2;
            }
        }
    }
}
