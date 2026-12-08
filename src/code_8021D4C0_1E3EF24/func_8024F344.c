#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 state; f32 base; s32 dir; s32 angle; } S0_4F;
typedef struct { u8 pad0[0x1C]; f32 unk1C; u8 pad20[4]; f32 pos[3]; u8 pad30[0x3C]; S0_4F *unk6C; } S1_4F;
typedef struct { u8 pad0[0x14]; f32 unk14; u8 pad18[0x10]; u8 unk28; } A1_4F;
typedef struct { u8 pad0[8]; S1_4F *unk8; A1_4F *unkC; u8 pad10[4]; s16 unk14; } Arg_4F;
s32 func_80109318(s32, void *, s32);
f32 func_80236880(void *, void *);
s32 func_8026E2F4(s32);
extern s32 D_8005EA0C;
extern s32 D_80074BB0;
extern s32 D_8007558C;
extern u8 D_8007AFE0;

void func_8024F344(Arg_4F *arg0) {
    S1_4F *obj = arg0->unk8;
    A1_4F *info = arg0->unkC;
    S0_4F *s = obj->unk6C;
    s32 sound;
    f32 diff;

    s->angle = (s32)info->unk14;
    if (s->state == 0 && (!((D_80074BB0 == 0x13 || D_80074BB0 == 3) && D_8005EA0C == 0x10) || D_8007AFE0 == 0)) {
        s->base = obj->unk1C;
        s->state = 2;
        if (arg0->unk14 != 0x170) {
            if (info->unk28 == 3) {
                sound = 0x14C;
            } else {
                switch (D_80074BB0) {
                case 1:
                case 3:
                case 0x11:
                case 0x13:
                    sound = 0x1C4;
                    if (info->unk28 != 2) {
                        sound = 0x168;
                    }
                    break;
                default:
                    sound = 0x155;
                    break;
                }
            }
            func_80109318(sound, obj->pos, 0);
        }
        diff = func_80236880(&D_8007558C, obj->pos) - s->base;
        if (diff < 0.0f) {
            diff += *(f32 *)0x2030F4;
        }
        if (*(f32 *)0x2030F8 < diff) {
            diff -= *(f32 *)0x2030F8;
        }
        diff -= *(f32 *)0x2030FC;
        if (arg0->unk14 == 0x32) {
            diff += *(f32 *)0x203100;
        }
        s->state = 2;
        s->dir = 0;
        if (diff < 0.0f) {
            s->dir = 1;
        }
        if (D_80074BB0 == 1 || D_80074BB0 == 0x11) {
            if (s->dir != 0) {
                s->dir = 0;
            } else {
                s->dir = 1;
            }
        }
        if (arg0->unk14 == 0x170) {
            if (func_8026E2F4(0xA0) == 0) {
                s->state = 0;
            } else {
                func_80109318(0x168, obj->pos, 0);
            }
        }
    }
}

