s32 gameFlagIsSet(s32);
extern s32 liftHeightLevel9;

void func_80242F60(void) {
    liftHeightLevel9 = 0;
    if (gameFlagIsSet(0x94)) {
        liftHeightLevel9 = 5;
    } else if (gameFlagIsSet(0x93)) {
        liftHeightLevel9 = 4;
    } else if (gameFlagIsSet(0x92)) {
        liftHeightLevel9 = 3;
    } else if (gameFlagIsSet(0x91)) {
        liftHeightLevel9 = 2;
    } else if (gameFlagIsSet(0x90)) {
        liftHeightLevel9 = 1;
    }
}
