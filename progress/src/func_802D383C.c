extern s32 liftHeightDefault;
s32 gameFlagIsSet(s32);
s32 func_802D383C(void) {
    if (liftHeightDefault != 5) {
        return 0;
    }
    return gameFlagIsSet(0x42) == 0;
}
