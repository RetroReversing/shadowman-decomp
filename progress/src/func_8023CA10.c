extern s32 D_0023CA48;
extern s32 *func_80236594(s32 a, s32 b, s32 *c);
s32 func_8023CA10(s32 arg0, s32 arg1) {
    if (arg1 == -1) {
        return 0;
    } else {
        s32 *p = func_80236594(arg0, arg1, &D_0023CA48);
        return p[2];
    }
}
