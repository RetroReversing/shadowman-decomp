#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s32 func_80107D8C(s32, s32, s32, s32);
s32 func_80109D80(void);
s32 func_802367B4(void);
s32 func_80237AA8(void *);
s32 func_8023934C(s32);
s32 func_80262ED8(void);
s32 func_802D0850(s32 *);
s32 func_802D0B28(s32, s8, s32);
extern s32 D_20A068;
extern s32 D_25D6EC;
extern s8 D_8002C1BC;
extern s32 D_800305B0;
extern s32 D_80030E34;
extern s32 D_80030E3C;
extern s32 *D_80052778;
extern void *D_8005E9F0;
extern s32 D_8005EA14;
extern s32 *D_8005EA2C;
extern s32 D_8006973C;
extern s32 D_800698A0;
extern s32 D_80074BF0;
extern s32 D_80074F70;
extern s8 D_800755D9;
extern s8 D_8007DB7D;
extern u8 D_8007DC04;

void func_8025C7C0(void) {
    s32 temp_v1;

    func_802D0850(&D_20A068);
    func_80109D80();
    if (D_8007DC04 != 5) {
        func_80107D8C(0, -1, 1, 0x7F);
    }
    D_800305B0 = 0;
    func_802D0B28(D_8005EA14, D_800755D9, 1);
    temp_v1 = *(s32 *)((char *)D_8005E9F0 + 0x10);
    if (temp_v1 != 0) {
        D_800698A0 = temp_v1;
        D_8006973C = *(s16 *)((char *)D_8005E9F0 + 0x1C);
        func_80237AA8(D_8005E9F0);
    }
    if (D_80030E34 >= 3 && D_80030E3C < 4) {
        D_80030E34 = D_80030E3C;
    }
    func_802367B4();
    D_8007DB7D = 1;
    D_8002C1BC = 1;
    D_80052778 = &D_25D6EC;
    func_8023934C(D_80074BF0);
    D_8005EA2C = &D_80074F70;
    D_80030E3C = D_80030E34;
    func_80262ED8();
}

