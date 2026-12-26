s32 func_80233D40(s32);
extern s32 entityStream;

void func_802D170C(s32 *arg0, s32 arg1) {
    do {
        arg1 -= 1;
        arg0[1] = func_80233D40(entityStream);
        arg0 += 2;
    } while (arg1 != 0);
}
