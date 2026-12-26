extern s32 D_80074BB0;
s32 gameFlagIsSet(s32);
s32 func_802C3E08(void) {
    switch (D_80074BB0) {
    case 0xC:
        return gameFlagIsSet(0x63);
    case 0xE:
        return gameFlagIsSet(0x64);
    }
    return 1;
}
