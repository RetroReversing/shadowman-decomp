#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x1C]; u8 *unk1C; } Dat;
typedef struct { u8 pad0[2]; u8 unk2; u8 pad3[5]; u16 unk8; } Cfg;
typedef struct { u8 pad0[0xC]; u8 *unkC; } Sub;
typedef struct { u8 pad0[0x34]; u8 unk34[0x4C]; s32 unk80; u8 pad84[4]; Sub *unk88; } Obj;
typedef struct { Dat *unk0; Obj *unk4; Cfg *unk8; } Ent;
typedef struct { u8 pad0[0x16]; s16 unk16; u8 pad18[4]; Ent ent[5]; } Base;
extern s32 D_80044E90;
extern Base D_80044EB0;
extern u8 D_8004DF50[];
extern s32 D_8005E90C;
extern Dat *D_80061A10;
void func_80239F50(void *, f32 *, void *);

s32 func_80108EEC(void) {
    f32 v[4];
    f32 best;
    s32 i;
    s16 result;
    Obj *obj;
    Cfg *c;
    u8 *a;
    Obj *b;

    D_80044E90 = 0;
    if (D_80044EB0.unk16 == 0) {
        return -1;
    }
    result = -1;
    obj = NULL;
    best = 0.0f;
    for (i = 0; i < 5; i++) {
        if (D_80044EB0.ent[i].unk0 == (Dat *)-1) {
            break;
        }
        c = D_80044EB0.ent[i].unk8;
        if (c == NULL) {
            break;
        }
        D_80061A10 = D_80044EB0.ent[i].unk0;
        a = D_80061A10->unk1C + c->unk8 * 16;
        if (a != NULL) {
            b = D_80044EB0.ent[i].unk4;
            if (b != NULL) {
                if (b->unk88 == NULL) {
                    if (((f32 *)a)[1] < best) {
                        best = ((f32 *)a)[1];
                        result = c->unk2;
                        obj = NULL;
                    }
                } else {
                    func_80239F50(a, v, b->unk34);
                    if (v[1] < best) {
                        best = v[1];
                        result = c->unk2;
                        obj = NULL;
                        if (D_80044EB0.ent[i].unk4->unk80 != D_8005E90C) {
                            obj = D_80044EB0.ent[i].unk4;
                        }
                    }
                }
            }
        }
    }
    if (result == -1) {
        return -1;
    }
    if (obj != NULL) {
        return obj->unk88->unkC[0x28];
    }
    return D_8004DF50[result];
}

