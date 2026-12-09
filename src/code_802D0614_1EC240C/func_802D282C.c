#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u8 pad[0x200]; f32 unk200; f32 unk204; u8 pad208[4]; f32 unk20C; f32 unk210; } S_282C;
typedef struct { s32 unk0; f32 unk4; } S_282C_t;
extern S_282C D_8007BF58;
extern S_282C_t D_80030C68;
f32 fabsf(f32);
#define K(a) (*(f32 *)(a))

void func_802D282C(void)
{
    f32 diff;
    f32 dist;

    do { if (D_8007BF58.unk20C < 0.0f) {
        D_8007BF58.unk20C += K(0x218CAC);
    }
    if (D_8007BF58.unk210 < 0.0f) {
        D_8007BF58.unk210 += K(0x218CB0);
    }
    diff = D_8007BF58.unk20C - D_8007BF58.unk200;
    dist = fabsf(diff); } while (0);
    if (diff >= 0.0f) {
        if (dist > K(0x218CB4)) {
            D_8007BF58.unk200 -= (K(0x218CB8) - dist) / D_80030C68.unk4;
            if (D_8007BF58.unk200 < 0.0f) {
                D_8007BF58.unk200 += K(0x218CB8);
            }
        } else {
            D_8007BF58.unk200 += dist / D_80030C68.unk4;
        }
    } else {
        if (dist > K(0x218CBC)) {
            D_8007BF58.unk200 += (K(0x218CC0) - dist) / D_80030C68.unk4;
            if (D_8007BF58.unk200 > K(0x218CC4)) {
                D_8007BF58.unk200 -= K(0x218CC0);
            }
        } else {
            D_8007BF58.unk200 -= dist / D_80030C68.unk4;
        }
    }
    diff = D_8007BF58.unk210 - D_8007BF58.unk204;
    dist = fabsf(diff);
    if (diff >= 0.0f) {
        if (dist > K(0x218CC8)) {
            D_8007BF58.unk204 -= (K(0x218CCC) - dist) / D_80030C68.unk4;
            if (D_8007BF58.unk204 < 0.0f) {
                D_8007BF58.unk204 += K(0x218CCC);
            }
        } else {
            D_8007BF58.unk204 += dist / D_80030C68.unk4;
        }
    } else {
        if (dist > K(0x218CD0)) {
            D_8007BF58.unk204 += (K(0x218CD4) - dist) / D_80030C68.unk4;
            if (D_8007BF58.unk204 > K(0x218CD8)) {
                D_8007BF58.unk204 -= K(0x218CD4);
            }
        } else {
            D_8007BF58.unk204 -= dist / D_80030C68.unk4;
        }
    }
}

