#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern s32 D_8002D420;
extern s32 D_8002DBD0[];
extern f32 D_8003AD20;
extern s32 D_80075518;
extern s32 D_80075568;
extern s32 D_80075580;
extern f32 D_2187C0, D_2187C4, D_2187C8, D_2187CC, D_2187D0, D_2187D4;
void func_802CC680(void);
void func_802C3934(f32);
void func_80265348(void);
s32 func_802654E8(void);
void func_8023DF7C(s32 *, s32 *, s32, s32, s32, s32);
void func_802CD170(void) {
    f32 f;
    func_802CC680();
    if (D_8002DBD0[2] != 0) {
        if (D_8002DBD0[6] != 0) f = *(f32 *)0x2187C0;
        else f = *(f32 *)0x2187C4;
    } else {
        if (D_8002DBD0[6] != 0) f = *(f32 *)0x2187C4;
        else f = *(f32 *)0x2187C8;
    }
    func_802C3934(f);
    D_80075580 = 0;
    if (D_8002DBD0[2] != 0) {
        f32 f_a1;
        if (D_8002DBD0[6] != 0) f_a1 = *(f32 *)0x2187CC;
        else f_a1 = *(f32 *)0x2187D0;
        D_8003AD20 = f_a1;
    } else {
        f32 f_a2;
        if (D_8002DBD0[6] != 0) f_a2 = *(f32 *)0x2187D0;
        else f_a2 = *(f32 *)0x2187D4;
        D_8003AD20 = f_a2;
    }
    func_80265348();
    if ((D_8002D420 & 2) == 0)
        func_8023DF7C(&D_80075568, &D_80075518, 0x23, 0xA, 0x8C, 2);
    if (func_802654E8() == 0)
        func_8023DF7C(&D_80075568, &D_80075518, 0x31, 0xA, 0x28, 2);
}

