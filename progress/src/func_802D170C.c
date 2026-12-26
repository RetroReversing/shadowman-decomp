s32 readStreamS32(s32);
extern s32 entityStream;

void func_802D170C(s32 *arg0, s32 arg1) {
    do {
        arg1 -= 1;
        arg0[1] = readStreamS32(entityStream);
        arg0 += 2;
    } while (arg1 != 0);
}
