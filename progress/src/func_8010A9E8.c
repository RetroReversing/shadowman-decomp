s32 randomInt(void);

s16 func_8010A9E8(s16 arg0) {
    s32 temp;
    s32 q;
    s16 var;

    temp = randomInt();
    q = temp / 5;
    if (temp == q * 5) {
        return arg0;
    }
    return -1;
}
