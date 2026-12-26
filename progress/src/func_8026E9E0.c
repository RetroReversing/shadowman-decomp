extern s32 gameFlagIsSet(s32);
extern s8 D_800311A0[];
extern s32 D_80074BB0;

s32 func_8026E9E0(void) {
    if (D_800311A0[D_80074BB0 * 3 + 1] == 1 && D_80074BB0 == 0 && gameFlagIsSet(0xA) != 0) {
        return 1;
    }
    return 0;
}
