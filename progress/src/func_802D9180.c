typedef s32 M2C_UNK;
M2C_UNK func_80116D80(M2C_UNK *, s32 *, M2C_UNK);
M2C_UNK func_80116EB0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK);
s32 allocVertexScratch(M2C_UNK);
M2C_UNK func_802295C0(s32, s32);
M2C_UNK loadSaveFile(s32, s32);
u32 mapSaveStatus(s32);
extern M2C_UNK D_80046380;
extern M2C_UNK D_8005901C;
extern M2C_UNK saveRequest;
extern M2C_UNK gMenuState;
extern s32 D_8007E03C;
extern s32 D_8007E050;
extern s32 D_8007E06C;

void func_802D9180(s32 arg0) {
    s32 sp10;
    s32 temp_v0;
    u32 r;

    temp_v0 = allocVertexScratch(0x4900);
    *(s32 *)((s8 *)&saveRequest + 0) = 6;
    *(s16 *)((s8 *)&saveRequest + 6) = 0;
    *(s32 *)((s8 *)&saveRequest + 0xC) = 0;
    *(s32 *)((s8 *)&saveRequest + 8) = 0x4900;
    *(s32 *)((s8 *)&saveRequest + 0x14) = temp_v0;
    func_80116EB0(&D_8005901C, &D_80046380, 1, 0x4900);
    func_80116D80(&gMenuState, &sp10, 1);
    r = mapSaveStatus(sp10);
    switch (r) {
        case 2:
            func_802295C0(arg0, D_8007E03C);
            return;
        case 3:
            func_802295C0(arg0, D_8007E050);
            return;
        case 4:
            func_802295C0(arg0, D_8007E06C);
            return;
        default:
            loadSaveFile(arg0, temp_v0);
            return;
    }
}
