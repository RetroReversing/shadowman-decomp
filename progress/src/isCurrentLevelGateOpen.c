extern s32 currentLevel;
s32 gameFlagIsSet(s32);
/* Returns whether the current level's gate is open: levels 0xC and 0xE are gated by game flags 0x63 and 0x64; every other level is open. */ s32 isCurrentLevelGateOpen(void) {
    switch (currentLevel) {
    case 0xC:
        return gameFlagIsSet(0x63);
    case 0xE:
        return gameFlagIsSet(0x64);
    }
    return 1;
}
