s32 randomInt();

s16 func_8010AACC(s16 arg0) {
    if (randomInt() & 1) {
        return arg0;
    }
    return -1;
}
