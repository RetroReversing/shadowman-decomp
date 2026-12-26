typedef s8 s8_t;
extern void func_802D0850(s32, ...);
extern void func_802D3C90(s32);
extern void func_802D3CC4(void);
extern void func_8026E334(void);
extern void func_8026E43C(s32);
extern void func_8025FFF4(void);
extern s32 D_800305B8;
extern s32 D_80044E84;
extern s32 D_80045BBC;
extern s32 D_80045C38;
extern s8 D_80075F20;
extern s8 effectClock[];
extern u8 D_8007DC04;
extern u8 D_80000320;
extern u8 D_80000321;
extern u8 D_20A020[];
void func_8025C654(void) {
    u32 mode;
    func_802D0850(D_20A020);
    D_80045C38 = -1;
    mode = D_8007DC04;
    switch (mode) {
    case 0:
        effectClock[1] = 0;
        func_8026E43C((u8)effectClock[0x8D]);
        func_8026E334();
        effectClock[0x8C] = 2;
        effectClock[1] = 0;
        D_80044E84 = -1;
        *(s32 *)((u8 *)&D_80044E84 + 4) = -1;
        effectClock[0] = D_80075F20;
        break;
    case 1:
        func_8026E334();
        effectClock[0x8C] = 2;
        effectClock[0] = D_80075F20;
        break;
    case 3:
        effectClock[0x8D] = 0;
        effectClock[0] = D_80000321;
        func_8026E43C(0);
        func_8025FFF4();
        break;
    case 4:
        func_8026E43C(0);
        func_802D3C90(D_800305B8);
        effectClock[0] = D_80075F20;
        break;
    case 5:
        func_8026E43C(0);
        func_802D3CC4();
        effectClock[0] = D_80075F20;
        break;
    default:
        break;
    }
    D_80045BBC = 0;
    *(s16 *)&D_80000320 = (s8)effectClock[0];
}
