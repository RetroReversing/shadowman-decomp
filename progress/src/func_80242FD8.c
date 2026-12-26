s32 gameFlagIsSet(s32);
extern s32 liftHeightDefault;

void func_80242FD8(void) {
    liftHeightDefault = 0;
    if (gameFlagIsSet(0x99)) {
        liftHeightDefault = 5;
    } else if (gameFlagIsSet(0x98)) {
        liftHeightDefault = 4;
    } else if (gameFlagIsSet(0x97)) {
        liftHeightDefault = 3;
    } else if (gameFlagIsSet(0x96)) {
        liftHeightDefault = 2;
    } else if (gameFlagIsSet(0x95)) {
        liftHeightDefault = 1;
    }
}
