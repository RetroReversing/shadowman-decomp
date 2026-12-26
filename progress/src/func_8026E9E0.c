extern s32 gameFlagIsSet(s32);
extern s8 D_800311A0[];
extern s32 currentLevel;

s32 func_8026E9E0(void) {
    if (D_800311A0[currentLevel * 3 + 1] == 1 && currentLevel == 0 && gameFlagIsSet(0xA) != 0) {
        return 1;
    }
    return 0;
}
