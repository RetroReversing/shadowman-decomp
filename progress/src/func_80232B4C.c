s32 func_80232908();
s32 modelSlotRequest();
extern s32 D_8002D2B0;
extern s32 activeTeam;
extern s32 activeSkin;
extern s32 activeModelBank;

s32 func_80232B4C(s32 arg0) {
    s32 temp_v0;
    s32 v;

    if ((activeSkin == 0) || (D_8002D2B0 == 0)) {
        return 1;
    }
    if (modelSlotRequest(activeModelBank, activeTeam, 0) == 0) {
        return 0;
    }
    temp_v0 = func_80232908(arg0);
    v = *(u8 *)(D_8002D2B0 + (temp_v0 >> 3));
    return (v >> (temp_v0 & 7)) & 1;
}
