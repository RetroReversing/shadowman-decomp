extern s32 randomInt(void);

/* Returns value with a one-in-six chance (when a random int is a multiple of 6), otherwise -1. */
s16 chooseOneInSix(s16 value) {
    s32 roll = randomInt();
    if (roll == (roll / 6) * 6) {
        return value;
    }
    return -1;
}
