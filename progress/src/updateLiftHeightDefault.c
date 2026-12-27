s32 gameFlagIsSet(s32);
extern s32 liftHeightDefault;

/* Sets the default lift height from the highest lift upgrade flag held (0x95-0x99). */
void updateLiftHeightDefault(void) {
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
