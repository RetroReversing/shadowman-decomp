#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u16 first; u16 count; u16 min; u16 range; s16 total; u8 padA[0x1E]; } Node28;
typedef struct { u8 n; u8 pad1[5]; u16 idx; u8 pad8[10]; } Ent12;
typedef struct { u16 v; u16 pad[2]; } Ent6;
typedef struct { s16 pad0; s16 left; s16 right; u8 pad6[0x1C]; } Tree22;
typedef struct { u8 pad0[4]; Tree22 *trees; Node28 *nodes; } TreeSet;
typedef struct { u8 pad0[0x14]; Ent12 *ents; u8 pad18[8]; Ent6 *verts; } Model;
extern s32 D_8005E9D0;
extern u32 D_8005E9E8;
extern TreeSet *D_8005E9F0;
extern u32 D_8005EA00;
extern s32 D_8005EA04;
extern s32 D_800619D0;
extern Model *D_80061A10;
extern u8 D_8007DB7D;

void func_80233B0C(s32 arg0)
{
    s16 total = 0;
    if (arg0 < 0) {
        Node28 *node = &D_8005E9F0->nodes[~arg0];
        Ent12 *e;
        u32 min, max;
        s32 i, j;
        if (D_8005EA04 == -1) {
            D_8005EA04 = node->first;
        }
        min = 100000;
        i = 0;
        max = 0;
        D_8005E9D0 += node->count;
        e = &D_80061A10->ents[node->first];
        for (; i < node->count; e++, i++) {
            Ent6 *v = &D_80061A10->verts[e->idx];
            for (j = 0; j < e->n; j++, v++) {
                if (v->v < min) {
                    min = v->v;
                }
                if (max < v->v) {
                    max = v->v;
                }
            }
            total += e->n;
        }
        node->min = min;
        node->range = max - min + 1;
        node->total = total;
        if (min < D_8005EA00) {
            D_8005EA00 = min;
        }
        if (D_8005E9E8 < max) {
            D_8005E9E8 = max;
        }
        if (D_800619D0 < node->range) {
            if (D_8007DB7D == 0) {
                D_800619D0 = node->range;
            }
        }
    } else {
        func_80233B0C(D_8005E9F0->trees[arg0].left);
        func_80233B0C(D_8005E9F0->trees[arg0].right);
    }
}

