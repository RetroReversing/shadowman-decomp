s32 randomInt();

/* Returns value on a random coin flip, otherwise -1. */ s16 randomKeepOrNegOne(s16 value) {
    if (randomInt() & 1) {
        return value;
    }
    return -1;
}
