extern s32 gameFlagIsSet(s32);
extern s8 levelTargetTable[];
extern s32 currentLevel;

/* Returns 1 when level 0's target entry is in state 1 and game flag 0xA is set, otherwise 0. */ s32 checkLevelZeroTargetFlag(void) {
    if (levelTargetTable[currentLevel * 3 + 1] == 1 && currentLevel == 0 && gameFlagIsSet(0xA) != 0) {
        return 1;
    }
    return 0;
}
