extern s32 currentLevel;
s32 gameFlagIsSet(s32);
s32 func_802C3E08(void) {
    switch (currentLevel) {
    case 0xC:
        return gameFlagIsSet(0x63);
    case 0xE:
        return gameFlagIsSet(0x64);
    }
    return 1;
}
