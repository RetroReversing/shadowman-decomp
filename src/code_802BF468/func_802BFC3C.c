#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern s32 D_80075F50;
extern u8 D_80075F20[];
extern s32 D_8004563C;
extern s16 D_80045640[][3];
extern u8 D_8004AE48[];
extern s32 D_80074BB0;
extern u8 D_80075560[];
extern s32 D_800755CC[];
extern u8 D_209890[];
s32 func_8022C730();
s32 func_8023B8B8();
s32 func_802BF468();
s32 func_802BFAE8(f32);
s32 func_802BFBB0(s32, f32);
typedef struct { u8 p[8]; s16 m8; u8 q[0x2a]; } Row;
void func_802BFC3C(void) {
    s32 *s1;
    s32 *s0;
    u8 *g;
    Row *rows;
    if (D_80075F50 & 0x20) {
        D_8004563C = 2;
    } else if (D_80075F50 & 0x40) {
        D_8004563C = 3;
    } else if (D_80075F50 & 0x80) {
        D_8004563C = 5;
    } else if (D_80075F50 & 0x100) {
        D_8004563C = 4;
    } else if (D_80075F50 & 0x200) {
        D_8004563C = 6;
    } else if ((rows = (Row *)D_209890, rows[D_80074BB0].m8) == 0) {
        D_8004563C = 1;
    } else {
        D_8004563C = 0;
    }
    s1 = D_800755CC;
    func_8023B8B8(D_8004AE48, D_80045640[D_8004563C][0], D_80045640[D_8004563C][1], s1, D_80075560, 4);
    if (D_8004563C != 0) {
        s0 = s1 - 0x19;
        s0[0x20] = func_8022C730(D_80045640[D_8004563C][2], s0[0x20], 0);
    } else {
        func_802BF468(1);
    }
    g = D_80075F20;
    if (*(s32 *)(g + 0x30) & 4) {
        func_802BFBB0(D_800755CC[0], 0.5f);
    }
    if (*(s32 *)(D_80075F20 + 0x30) & 0x400) {
        func_802BFAE8(*(f32 *)0x2181D4);
    }
}

