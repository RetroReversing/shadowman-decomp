extern vs32 gRspPcRegister;

/* Sets the RSP program counter, but only when the RSP is halted; returns -1 otherwise. */ s32 rspSetPcIfHalted(s32 pc) {
    if (!(*(vs32 *)0xA4040010 & 1)) {
        return -1;
    }
    gRspPcRegister = pc;
    return 0;
}
