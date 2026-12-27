extern s32 gGameFlags[];

/* Returns the flag's bit in gGameFlags (nonzero if set). Each s32 word holds 32 flags. */
s32 gameFlagIsSet(s32 flagId) {
    s32 wordIndex = flagId / 32;
    s32 *word = &gGameFlags[wordIndex];
    return *word & (1 << (flagId - wordIndex * 32));
}
