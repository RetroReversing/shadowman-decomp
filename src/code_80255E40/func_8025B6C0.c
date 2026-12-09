#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0xC];
    s16 v[3];
    u16 unk12;
} ModelInfo;

typedef struct {
    f32 pos[3];
    u8 pad0C[0xC];
    f32 unk18[3];
    f32 loc[3];
    f32 scale;
    f32 mtx[4][3];
    ModelInfo *model;
    u8 pad68[9];
    s8 team;
    u8 pad72[2];
    s8 team2[4];
    u16 unk78;
    u8 pad7A[4];
    u16 flags;
} GameObj;

typedef struct ObjDef {
    u8 pad00[0x18];
    u16 flags;
    u8 pad1A[2];
    void (*update)(void *);
} ObjDef;

typedef struct {
    u8 pad00[8];
    GameObj *obj;
    ObjDef *def;
    u8 pad10[4];
    s16 type;
    u16 unk16;
} Actor;

u16 func_80231A5C(GameObj *);
s32 func_80232BD8(GameObj *, f32, s32);
void func_80239C38(f32 *, f32 (*)[3]);
void func_8023AF20(GameObj *);
void func_8023AFD0(GameObj *);
void func_8025B40C(Actor *);
s32 func_802D0B28(s32, s32, s32);
extern s32 D_8002D2B4;
extern s32 D_8005EA14;
extern s32 D_80074BF4;
extern u8 D_8007DB98;

void func_8025B6C0(Actor *actor) {
    GameObj *obj;
    ObjDef *def;
    s32 type;
    u16 r;
    s16 *v;
    f32 (*m)[3];
    f32 x, y, z;

    obj = actor->obj;
    type = actor->type;
    if (D_80074BF4 & 1) {
        if (!(actor->unk16 & 4)) {
            def = actor->def;
            func_8023AFD0(obj);
            if (func_802D0B28(D_8005EA14, obj->team, 0) != 0) {
                if (def->update != NULL) {
                    def->update(actor);
                }
            } else if (def->update != NULL && (def->flags & 0x4000)) {
                def->update(actor);
            }
        } else {
            actor->unk16 &= ~4;
        }
    }
    if (!(D_80074BF4 & 2)) {
        return;
    }
    if ((obj->flags) & 0x1000) {
        return;
    }
    if (D_8007DB98 != 0) {
        return;
    }
    if (!((obj->flags) & 0x20)) {
        if (obj->team != D_8002D2B4) {
            return;
        }
    } else if (obj->team != D_8002D2B4 && obj->team2[0] != D_8002D2B4 &&
               obj->team2[1] != D_8002D2B4 && obj->team2[2] != D_8002D2B4 &&
               obj->team2[3] != D_8002D2B4) {
        return;
    }
    if (obj->flags & 0x2000) {
        if (actor->def->update != NULL) {
            actor->def->update(actor);
        }
    }
    if (!(obj->flags & 0x800)) {
        func_80239C38(obj->unk18, obj->mtx);
    }
    obj->mtx[3][0] = obj->loc[0];
    obj->mtx[3][1] = obj->loc[1];
    obj->mtx[3][2] = obj->loc[2];
    if (!(obj->flags & 0x800)) {
        if ((obj->scale) != *(f32 *)0x20986C) {
            obj->mtx[0][0] *= (obj->scale);
            obj->mtx[1][1] *= (obj->scale);
            obj->mtx[2][2] *= (obj->scale);
        }
    }
    v = obj->model->v;
    m = obj->mtx;
    x = v[0];
    y = v[1];
    z = v[2];
    obj->pos[0] = x * m[0][0] + y * m[0][1] + z * m[0][2] + m[3][0];
    obj->pos[1] = x * m[1][0] + y * m[1][1] + z * m[1][2] + m[3][1];
    obj->pos[2] = x * m[2][0] + y * m[2][1] + z * m[2][2] + m[3][2];
    if (!(obj->flags & 0x400) || !(obj->unk78 & 1)) {
        r = func_80231A5C(obj);
        obj->unk78 = r;
        if (!(r & 1)) {
            if (((s16)obj->flags & 0x8000) || func_80232BD8(obj, obj->model->unk12, 5) != 0) {
                if ((u32)(type - 0xB0) < 0xB) {
                    func_8025B40C(actor);
                }
                func_8023AF20(obj);
            }
        }
    }
}

