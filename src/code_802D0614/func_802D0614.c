#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 unk1C;
    u8 unk1D;
    u8 pad1E[0xA];
} Rec802D0614;
typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 pad2C[4];
    u16 unk30;
    u16 unk32;
    u16 unk34;
    u16 unk36;
    u16 unk38;
    u16 unk3A;
    u8 pad3C[2];
    u8 unk3E;
} Obj802D0614;
typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[8];
    s16 unk1C;
} Arg802D0614;
s32 func_80104E4C(s32 *, s32, s32);
int func_80104EA4(char *);
s32 func_802316D4();
s32 func_80232DD0();
s32 func_80232E84();
s32 func_8023301C();
s32 func_80233094();
s32 func_802330F0();
s32 func_8023317C();
s32 func_8023648C();
s32 func_802D1180();
s32 func_802D175C();
extern s32 *D_8005E9FC;
extern Rec802D0614 *D_8007BEF0;
extern s32 D_8007BF20[];
extern s32 D_8007BF30[];
void func_802D0614(s32 arg0, s32 arg1, Obj802D0614 *arg2, Arg802D0614 *arg3)
{
    s32 saved;

    saved = func_80104EA4((char *)D_8005E9FC);
    if (D_8007BEF0[arg0].unk10 != 0) {
        func_80104E4C(D_8005E9FC, D_8007BEF0[arg0].unk10, 0);
        func_802D1180(arg3->unk10, arg3->unk1C, D_8007BF20[arg1], D_8007BF30[arg1]);
    }
    func_80104E4C(D_8005E9FC, D_8007BEF0[arg0].unk4, 0);
    func_8023648C(D_8005E9FC);
    func_8023317C(arg2->unk1C, arg2->unk34);
    func_80104E4C(D_8005E9FC, D_8007BEF0[arg0].unk0, 0);
    if (D_8007BEF0[arg0].unk1D == 1) {
        func_802D175C(arg2->unk20, arg2->unk36);
    } else {
        func_8023301C(arg2->unk20, arg2->unk36);
    }
    func_80104E4C(D_8005E9FC, D_8007BEF0[arg0].unk8, 0);
    func_80232DD0(arg2->unk18, arg2->unk32);
    func_80104E4C(D_8005E9FC, D_8007BEF0[arg0].unkC, 0);
    func_80232E84(arg2->unk14, arg2->unk30);
    func_80104E4C(D_8005E9FC, D_8007BEF0[arg0].unk14, 0);
    func_80233094(arg2->unk24, arg2->unk38);
    func_80104E4C(D_8005E9FC, D_8007BEF0[arg0].unk18, 0);
    func_802330F0(arg2->unk28, arg2->unk3A);
    func_802316D4(arg2);
    D_8007BEF0[arg0].unk1C = arg1;
    arg2->unk3E = 1;
    func_80104E4C(D_8005E9FC, saved, 0);
}

