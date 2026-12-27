s32 checkLevelExitConditions(void);
extern u8 levelTargetTable[];
extern s32 currentLevel;
extern u8 levelTargetMode;
extern u8 pendingLevel[];

/* Copies the pending level's target mode from the level table when the pending level is at state 3, then checks the level exit conditions once the pending level is ready (flag +6 clear). */
void applyPendingLevelTarget(void) {
    u8 *pending = pendingLevel;
    if (pending[0x8C] == 3) {
        levelTargetMode = levelTargetTable[currentLevel * 3 + 2];
        pending[0x8C] = 2;
    }
    if (pending[6] == 0) {
        checkLevelExitConditions();
    }
}
