extern vs32 D_A4080000;

s32 func_80115C20(s32 arg0) {
    if (!(*(vs32 *)0xA4040010 & 1)) {
        return -1;
    }
    D_A4080000 = arg0;
    return 0;
}
