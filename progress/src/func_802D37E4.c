extern s32 liftHeightLevel9;
s32 gameFlagIsSet(s32);
s32 func_802D37E4(void) {
    if (liftHeightLevel9 != 5) {
        return 0;
    }
    return gameFlagIsSet(0x40) == 0;
}
