s32 func_802D3A80(void);
extern u8 levelTargetTable[];
extern s32 currentLevel;
extern u8 D_80075F21;
extern u8 pendingLevel[];

void func_8026EC98(void) {
    u8 *p = pendingLevel;
    if (p[0x8C] == 3) {
        D_80075F21 = levelTargetTable[currentLevel * 3 + 2];
        p[0x8C] = 2;
    }
    if (p[6] == 0) {
        func_802D3A80();
    }
}
