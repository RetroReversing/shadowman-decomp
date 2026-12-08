#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern s32 D_8002D420;
extern s32 D_8002D424;
extern s32 D_8002DBD0;
extern f32 D_8003AD88;
extern s32 D_80075518;
extern s32 D_80075568[];
s32 func_8023DF7C(void *a, void *b, s32 c, s32 d, s32 e, s32 f);
void func_802CC680(void);
void func_80265348(void);
s32 func_802654E8(void);

typedef struct { s32 v; } Field_s32;
void func_802CD43C(void) {
    func_802CC680();
    D_80075568[6] = 0;
    func_80265348();
    if (D_8002D420 & 1) {
        func_8023DF7C(D_80075568, &D_80075518, 0x24, 0xA, 0x8C, 2);
        return;
    }
    if (D_8002D424 & 0x80) {
        func_8023DF7C(D_80075568, &D_80075518, 0x28, 0xA, 0x1E, 2);
        *(s32 *)((((Field_s32 *) ((char *)&D_80075518 + 0x44))->v) + 0x14C) = 0;
        *(s32 *)((((Field_s32 *) ((char *)&D_80075518 + 0x44))->v) + 0x20C) = 0;
    }
    if (func_802654E8() == 0) {
        func_8023DF7C(D_80075568, &D_80075518, 0, 0xA, 0x28, 2);
    }
    if ((D_8002D420 & 0x28) != 0x28) {
        if (!(D_8002D420 & 0x01000000)) {
            func_8023DF7C(D_80075568, &D_80075518, 0x23, 0xA, 0x8C, 2);
        }
    }
    {
        char *base = (char *)&D_8002DBD0;
        f32 v;
        if (*(s32 *)(base + 8) != 0) {
            if (*(s32 *)(base + 0x18) != 0) {
                D_8003AD88 = *(f32 *)0x2187E4;
                return;
            }
            v = *(f32 *)0x2187E8;
        } else {
            if (*(s32 *)(base + 0x18) != 0) {
                v = *(f32 *)0x2187E8;
            } else {
                v = *(f32 *)0x2187EC;
            }
        }
        D_8003AD88 = v;
    }
}

