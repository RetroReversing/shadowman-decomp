#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad0[0x12]; u16 h12; } Info;
typedef struct { s32 state; s32 step; s32 count; } Data;
typedef struct { u8 pad0[0x24]; V3 pos; u8 pad30[4]; u8 rot[0x24]; V3 old; Info *info; u8 pad68[4]; Data *data; u8 pad70[8]; s16 f78; s16 f7A; u8 pad7C[2]; u16 f7E; } Obj;
typedef struct { u8 pad0[8]; Obj *obj; } Actor;
s32 func_80109318(s32, V3 *, s32);
s16 func_80231A5C(Obj *);
void func_8023A0DC(f32, f32, f32, V3 *, void *);
void func_8026E26C(s32);
s32 func_8026E2F4(s32);
void func_8026E4CC(Obj *, s32);
extern s32 D_80074BB0;

void func_8024E8D0(Actor *arg0) {
    Obj *obj = arg0->obj;
    Data *data;
    V3 v;
    V3 w;
    s32 t;
    s32 t_b1;
    s16 kind;

    obj->f78 = 1;
    data = obj->data;
    obj->f7E &= 0xFFFE;
    if (data->state == 0 && D_80074BB0 == 4 && func_8026E2F4(0x44) != 0) {
        func_8026E4CC(obj, obj->f7A);
        t = obj->info->h12 * 2;
        func_8023A0DC(0.0f, 0.0f, t, &v, obj->rot);
        obj->pos.x += v.x;
        obj->pos.y += v.y;
        obj->pos.z += v.z;
        data->state = 2;
    }
    kind = obj->f7A;
    if (kind == 1) {
        if (data->state != kind) {
            switch ((t = data->state)) {
            case 2:
                obj->f7A = t;
                break;
            case 0:
                func_8026E4CC(obj, 1);
                t_b1 = obj->info->h12 * 2;
                data->step = t_b1 / 16;
                data->count = 0;
                data->state = kind;
                w = obj->pos;
                func_8023A0DC(0.0f, 0.0f, t_b1 * *(f32 *)0x2030B8, &v, obj->rot);
                w.x += v.x;
                w.y += v.y;
                w.z += v.z;
                func_80109318(0x132, &w, 0);
                break;
            }
        } else {
            func_8023A0DC(0.0f, 0.0f, data->step, &v, obj->rot);
            obj->pos.x += v.x;
            obj->pos.y += v.y;
            obj->pos.z += v.z;
            if (++data->count >= 16) {
                data->state = 2;
                if (D_80074BB0 == 4) {
                    func_8026E26C(0x44);
                }
            }
        }
        goto update;
    }
    if (kind == 2) {
    update:
        obj->f78 = func_80231A5C(obj);
        obj->f7E |= 1;
    }
    obj->old.x = obj->pos.x;
    obj->old.y = obj->pos.y;
    obj->old.z = obj->pos.z;
}

