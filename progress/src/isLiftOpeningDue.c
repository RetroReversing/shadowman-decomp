extern s32 liftHeightLevel9;
s32 gameFlagIsSet(s32);
/* True while the lift is at its default height and game flag 0x40 is still clear. */ s32 isLiftOpeningDue(void) {
    if (liftHeightLevel9 != 5) {
        return 0;
    }
    return gameFlagIsSet(0x40) == 0;
}
