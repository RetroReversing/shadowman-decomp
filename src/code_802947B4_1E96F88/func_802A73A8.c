#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V73;
typedef struct { u8 pad0[0x44]; s32 id; u8 pad48[0xC]; V73 pos; u8 pad60[0xC]; V73 vel; } A73;
typedef struct { u8 pad0[8]; s32 unk8; u8 padC[0x24]; u8 flags; u8 pad31[0x1F]; } I73;
typedef struct { u8 pad0[8]; I73 *items; } L73;
typedef struct { u8 pad0[0x18]; s32 kind; } T73;
typedef struct { u8 pad0[0x78]; s32 type; u8 pad7C[4]; f32 a, b, c; s32 d, e; u8 pad94[4]; T73 *obj; f32 f; } H73;
typedef struct { u8 type; s32 d; s32 e; f32 a, b, c; T73 *obj; s32 pad1C; f32 f; } E73;
extern L73 *D_8007BD70;
extern f32 D_8007DB88[];
extern s32 D_8005EA14;
extern s32 D_8002D2B4;
extern s32 D_8006A5B4;
extern H73 D_8006A510;
extern u32 D_80036E08;
extern E73 D_8007BBD0[];
s32 func_802D0B28();
void func_802401D0();

static inline s32 nz73(s32 v) { return v != 0; }

void func_802A73A8(A73 *arg0) {
    s32 flags;
    u8 f;
    V73 start;
    V73 end;

    f = D_8007BD70->items[arg0->id].flags;
    flags = nz73(f & 8);
    if (f & 4) {
        flags |= 2;
    }
    if (flags != 0) {
        end = arg0->pos;
        start = end;
        end.x += arg0->vel.x * D_8007DB88[1];
        end.y += arg0->vel.y * D_8007DB88[1];
        end.z += arg0->vel.z * D_8007DB88[1];
        if (start.x == end.x && start.y == end.y && start.z == end.z) {
            end.y += *(f32 *)0x216304;
        }
        if (func_802D0B28(D_8005EA14, D_8002D2B4, 0)) {
            D_8006A5B4 = flags;
            func_802401D0(&start, &end, D_8007BD70->items[arg0->id].unk8);
            {
                H73 *h = &D_8006A510;
                s32 type = h->type;
                if (type == 1 && D_80036E08 < 10) {
                    E73 *e;
                    T73 *o;
                    D_8007BBD0[D_80036E08].type = 0;
                    e = &D_8007BBD0[D_80036E08];
                    e->d = h->d;
                    e->e = h->e;
                    e->a = h->a;
                    e->b = h->b;
                    e->c = h->c;
                    e->f = h->f;
                    o = h->obj;
                    if (o != NULL && o->kind == 2) {
                        e->type = type;
                        D_8007BBD0[D_80036E08].obj = o;
                    }
                    D_80036E08++;
                }
            }
        }
    }
}

