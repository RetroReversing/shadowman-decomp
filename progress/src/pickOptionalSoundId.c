s32 randomInt();

s32 pickOptionalSoundId(void) {
    if (randomInt() & 1) {
        return -1;
    }
    return 0x171;
}
