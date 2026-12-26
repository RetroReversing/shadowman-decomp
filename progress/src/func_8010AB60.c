s32 randomInt();

s32 func_8010AB60(void) {
    if (randomInt() & 1) {
        return -1;
    }
    return 0x171;
}
