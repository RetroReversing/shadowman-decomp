s32 func_80113AD0();

s32 func_8010AB60(void) {
    if (func_80113AD0() & 1) {
        return -1;
    }
    return 0x171;
}
