s32 gameFlagIsSet(s32);
extern s32 liftHeightLevel9;

/* Sets the level 9 lift height from the highest game flag set among 0x90 to 0x94, or to 0 when none is set. */
void setLiftHeightFromGameFlags(void) {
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
