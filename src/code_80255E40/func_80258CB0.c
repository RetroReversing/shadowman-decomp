#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct N_58CB0 { struct N_58CB0 *next; struct O_58CB0 *unk4; struct O_58CB0 *obj8; u8 padC[8]; s16 type; } N_58CB0;
typedef struct { s32 state; N_58CB0 *target; f32 unk8; s32 unkC; f32 vel; } St_58CB0;
typedef struct O_58CB0 { u8 pad0[0x18]; f32 pos; u8 pad1C[8]; f32 unk24[4]; f32 unk34[14]; St_58CB0 *st; u8 pad70; s8 idx; u8 pad72[8]; s16 unk7A; } O_58CB0;
typedef struct { u8 pad0[8]; O_58CB0 *obj; } A_58CB0;
typedef struct { N_58CB0 *first; } L_58CB0;
extern L_58CB0 **D_80030C58;
extern s32 D_80052770[];
void func_80109318(s32, void *, s32);
void func_8023B630(void *, void *, void *);
s32 func_8026E26C(s32);
s32 func_8026E2F4(s32);

void func_80258CB0(A_58CB0 *arg0) {
    O_58CB0 *obj = arg0->obj;
    St_58CB0 *st = obj->st;
    N_58CB0 *node;
    s32 n;

    switch (st->state) {
    case 0:
        node = D_80030C58[obj->idx]->first;
        while (node != 0 && st->target == 0) {
            if (node->type == 0x216) {
                st->target = node;
            }
            node = node->next;
        }
        if (st->target != 0) {
            st->state = 1;
            st->unk8 = obj->pos;
            if (func_8026E2F4(0x9A) != 0) {
                obj->pos = 0.0f;
                st->state = 4;
                func_8023B630(&obj->pos, obj->unk34, obj->unk24);
            }
        }
        break;
    case 1:
        if (obj->unk7A == 1) {
            st->state = 2;
            st->vel = 0.0f;
            func_80109318(0x1CC, obj->unk24, 0);
        }
        break;
    case 2:
        n = D_80052770[1];
        if (n != 0) {
            f32 k1 = *(f32 *)0x203854;
            f32 k2 = *(f32 *)0x203858;
            f32 k3 = *(f32 *)0x20385C;
            for (; n != 0; n--) {
                f32 old;
                st->vel += -obj->pos * k1;
                old = obj->pos;
                obj->pos = old + st->vel;
                if (old < k2 && k2 <= obj->pos) {
                    st->target->obj8->unk7A = 1;
                    st->state = 3;
                    st->vel = -(st->vel * k3);
                    func_8026E26C(0x9A);
                }
            }
        }
        func_8023B630(&obj->pos, obj->unk34, obj->unk24);
        break;
    case 3:
        n = D_80052770[1];
        if (n != 0) {
            f32 k1 = *(f32 *)0x203860;
            f32 k2 = *(f32 *)0x203864;
            f64 d1 = *(f64 *)0x203868;
            f64 d2 = *(f64 *)0x203870;
            do {
                st->vel = (st->vel + -obj->pos * k1) * k2;
                obj->pos += st->vel;
                if (__builtin_fabs(obj->pos) < d1 && __builtin_fabs(st->vel) < d2) {
                    obj->pos = 0.0f;
                    st->state = 4;
                }
            } while (--n != 0);
        }
        func_8023B630(&obj->pos, obj->unk34, obj->unk24);
        break;
    }
}

