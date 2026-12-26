s32 readStreamU8(s32);
s32 readStreamS16(s32);

void func_8026DE6C(s32 arg0, s32 arg1) {
    s16 i;
    s16 j;

    for (i = arg1 - 1; i != -1; i--) {
        readStreamS16(arg0);
        readStreamU8(arg0);
        for (j = readStreamU8(arg0) - 1; j != -1; j--) {
            readStreamS16(arg0);
        }
        readStreamU8(arg0);
        readStreamU8(arg0);
    }
}
