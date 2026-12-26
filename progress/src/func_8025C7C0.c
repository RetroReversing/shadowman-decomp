s32 func_80107D8C(s32, s32, s32, s32);
s32 func_80109D80(void);
s32 func_802367B4(void);
s32 resetFragmentState(void *);
s32 func_8023934C(s32);
s32 func_80262ED8(void);
s32 func_802D0850(s32 *);
s32 modelSlotRequest(s32, s8, s32);
extern s32 D_20A068;
extern s32 D_25D6EC;
extern s8 D_8002C1BC;
extern s32 D_800305B0;
extern s32 D_80030E34;
extern s32 D_80030E3C;
extern s32 *D_80052778;
extern void *activeSkin;
extern s32 activeModelBank;
extern s32 *stepHeightState;
extern s32 fragPoolCount;
extern s32 gFragPool;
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
    modelSlotRequest(activeModelBank, D_800755D9, 1);
    temp_v1 = *(s32 *)((char *)activeSkin + 0x10);
    if (temp_v1 != 0) {
        gFragPool = temp_v1;
        fragPoolCount = *(s16 *)((char *)activeSkin + 0x1C);
        resetFragmentState(activeSkin);
    }
    if (D_80030E34 >= 3 && D_80030E3C < 4) {
        D_80030E34 = D_80030E3C;
    }
    func_802367B4();
    D_8007DB7D = 1;
    D_8002C1BC = 1;
    D_80052778 = &D_25D6EC;
    func_8023934C(D_80074BF0);
    stepHeightState = &D_80074F70;
    D_80030E3C = D_80030E34;
    func_80262ED8();
}
