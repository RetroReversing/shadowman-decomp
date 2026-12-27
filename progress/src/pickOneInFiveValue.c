s32 randomInt(void);

/* Returns value with a 1-in-5 chance (a random number divisible by 5), otherwise -1. */
s16 pickOneInFiveValue(s16 value) {
    s32 random;
    s32 quotient;
    s16 unused;

    random = randomInt();
    quotient = random / 5;
    if (random == quotient * 5) {
        return value;
    }
    return -1;
}
