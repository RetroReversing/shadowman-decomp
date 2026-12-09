#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    s32 flags;
    u8 pad4[0x2C];
    s32 type;
    s32 v[7];
} Scratch;

typedef struct { u8 pad[0x14]; s16 id; } Info88;
typedef struct { u8 pad[0x6C]; s32 f6C; u8 pad70[0x18]; Info88 *f88; } Owner;
typedef struct { s32 f0; s32 f4; } Node;

typedef struct {
    s32 kind;
    s32 flags;
    s32 f8;
    Owner *owner;
    Node *node;
    s32 type;
    s32 f18;
    s32 f1c;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2c;
    s32 f30;
    s32 f34;
    u8 pad38[0x18];
} Record;

typedef struct {
    u8 pad0[8];
    Record *recs;
    u8 padC[4];
    s32 f10;
    s16 f14;
} Arg0;

s32 func_8024659C(s32, s16);
s16 func_8023648C(s32);
void func_80246168(Scratch *, s32);
void func_8011BA20(void *, s32, s32);
s32 func_80245898(Scratch *, Owner **);
void func_802749F8(s32);
Node *func_802457D0(Scratch *);
void func_80245DE0(Record *);
void func_80104DE0(s32);
void func_80245D04(void *);
extern s32 D_8002D484;
extern s32 D_8002D4CC[];
extern s32 D_80074BB0;
extern Record D_8006A9D8[];

void func_80245E4C(Arg0 *arg0) {
    Scratch sp;
    Record *rec;
    s32 i;
    s32 h;
    s32 kind;

    arg0->recs = 0;
    h = func_8024659C(arg0->f10, arg0->f14);
    if (h != 0) {
        i = D_8002D484;
        D_8002D484 += func_8023648C(h);
        for (; i < D_8002D484; i++) {
            func_80246168(&sp, h);
            func_8011BA20(&D_8006A9D8[i], 0, 0x50);
            D_8006A9D8[i].flags = sp.flags;
            D_8006A9D8[i].f8 = 0;
            kind = func_80245898(&sp, &D_8006A9D8[i].owner);
            D_8006A9D8[i].kind = kind;
            if (D_8006A9D8[i].owner != NULL && kind == 2) {
                func_802749F8(D_8006A9D8[i].owner->f6C);
            }
            D_8006A9D8[i].node = func_802457D0(&sp);
            D_8006A9D8[i].type = D_8002D4CC[sp.type];
            D_8006A9D8[i].f18 = sp.v[0];
            D_8006A9D8[i].f1c = sp.v[1];
            D_8006A9D8[i].f20 = sp.v[2];
            D_8006A9D8[i].f24 = sp.v[3];
            D_8006A9D8[i].f28 = sp.v[4];
            D_8006A9D8[i].f2c = sp.v[5];
            D_8006A9D8[i].f30 = sp.v[6];
            D_8006A9D8[i].f34 = sp.v[6];
            if (sp.type == 0x10 && D_8006A9D8[i].owner != NULL && D_8006A9D8[i].owner->f88->id == 0x206 && D_8006A9D8[i].f30 != 0x1E) {
                D_8006A9D8[i].f30 = 0x1E;
                D_8006A9D8[i].f34 = 0x1E;
            }
            if (D_80074BB0 == 0 && D_8006A9D8[i].owner == NULL && D_8006A9D8[i].node != NULL) {
                D_8006A9D8[i].node->f4 = 0x7F;
            }
            if (D_8006A9D8[i].node != NULL) {
                switch (D_8006A9D8[i].kind) {
                case 4:
                    *(Node **)((u8 *)D_8006A9D8[i].owner + 0x18) = D_8006A9D8[i].node;
                    D_8006A9D8[i].owner = NULL;
                    break;
                case 5:
                    *(Node **)((u8 *)D_8006A9D8[i].owner + 0x14) = D_8006A9D8[i].node;
                    D_8006A9D8[i].owner = NULL;
                    break;
                default:
                    if (D_8006A9D8[i].owner != NULL) {
                        func_80245DE0(&D_8006A9D8[i]);
                        if (D_8006A9D8[i].type == D_8002D4CC[13]) {
                            D_8006A9D8[i].node->f0 |= 0x40;
                            D_8006A9D8[i].flags |= 2;
                        }
                    }
                    break;
                }
            }
        }
        func_80104DE0(h);
        for (i = 0; i < D_8002D484; i++) {
            rec = &D_8006A9D8[i];
            if (rec->type == D_8002D4CC[12]) {
                func_80245D04(&rec->node[2]);
                if (rec->owner == NULL) {
                    rec->node->f4 = 0x7F;
                }
                rec->node->f0 |= 0x10;
            }
        }
        arg0->recs = D_8006A9D8;
    }
}

