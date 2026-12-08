#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { unsigned char pad_0[8]; void *obj; } Rec0;
typedef struct { unsigned char pad_0[12]; f32 f_C; f32 f_10; f32 f_14; unsigned char pad_18[98]; s16 s_7A; s16 s_7C; } Obj;

extern s32 func_80108B30(void);
extern void func_801186D0(void *, void *, s16);
extern void func_80229178(s32, void *, s32, s32);
extern void func_8026E4E8(void *, s32);
extern s32 abs(s32);
extern f32 D_80074BC0;
extern s32 D_80074BF4;
extern s32 D_80052768;
extern s32 D_80059690;
extern u8 D_201D7C[];

void func_80229320(Rec0 *arg0) {
    char sp10[0x100];
    Obj *o;
    s32 d;

    if (D_80074BF4 & 1) {
        o = (Obj *)arg0->obj;
        if (o->s_7A == 1) {
            o->f_10 = o->f_10 - D_80074BC0;
            o->s_7A = 0;
            D_80059690 = D_80052768;
            if (o->f_10 <= 0.0f) {
                {
                    f32 cur = o->f_14;
                    f32 v = *(f32 *)0x201DA8;
                    if (cur != v) {
                        if (func_80108B30() == 0) {
                            o->s_7A = -3;
                            func_8026E4E8((u8 *)o + 0x24, 0);
                            func_801186D0(sp10, D_201D7C, o->s_7C);
                            func_80229178(0, sp10, 1, 0x7F);
                            o->f_14 = v;
                        }
                    }
                }
            }
        } else if (o->s_7A != -3) {
            d = abs(D_80052768 - D_80059690);
            if (d >= 0xD && o->f_10 != o->f_C) {
                o->s_7A = -3;
                func_8026E4E8((u8 *)o + 0x24, 0);
                o->f_14 = *(f32 *)0x201DAC;
            }
        }
    }
}

