extern s32 liftHeightDefault;
s32 gameFlagIsSet(s32);
/* True while the lift is at its default height and game flag 0x42 is still clear. */ s32 isLiftFirstUseDue(void) {
    if (liftHeightDefault != 5) {
        return 0;
    }
    return gameFlagIsSet(0x42) == 0;
}
