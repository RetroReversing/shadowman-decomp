typedef s8 s8_t;
extern void debugPrintf(s32, ...);
extern void queuePendingSpawnFromEntry(s32);
extern void advanceSpawnSequence(void);
extern void setDefaultPendingSpawn(void);
extern void resetLevelTransientState(s32);
extern void activateTransitionTrackedObjects(void);
extern s32 D_800305B8;
extern s32 D_80044E84;
extern s32 D_80045BBC;
extern s32 D_80045C38;
extern s8 pendingSpawn;
extern s8 pendingLevel[];
extern u8 D_8007DC04;
extern u8 D_80000320;
extern u8 D_80000321;
extern u8 D_20A020[];

/* Prepares the pending level for the transition mode in D_8007DC04, then clears the transition counter and stores the pending level index. */
void prepareLevelTransition(void) {
    u32 mode;
    debugPrintf(D_20A020);
    D_80045C38 = -1;
    mode = D_8007DC04;
    switch (mode) {
    case 0:
        pendingLevel[1] = 0;
        resetLevelTransientState((u8)pendingLevel[0x8D]);
        setDefaultPendingSpawn();
        pendingLevel[0x8C] = 2;
        pendingLevel[1] = 0;
        D_80044E84 = -1;
        *(s32 *)((u8 *)&D_80044E84 + 4) = -1;
        pendingLevel[0] = pendingSpawn;
        break;
    case 1:
        setDefaultPendingSpawn();
        pendingLevel[0x8C] = 2;
        pendingLevel[0] = pendingSpawn;
        break;
    case 3:
        pendingLevel[0x8D] = 0;
        pendingLevel[0] = D_80000321;
        resetLevelTransientState(0);
        activateTransitionTrackedObjects();
        break;
    case 4:
        resetLevelTransientState(0);
        queuePendingSpawnFromEntry(D_800305B8);
        pendingLevel[0] = pendingSpawn;
        break;
    case 5:
        resetLevelTransientState(0);
        advanceSpawnSequence();
        pendingLevel[0] = pendingSpawn;
        break;
    default:
        break;
    }
    D_80045BBC = 0;
    *(s16 *)&D_80000320 = (s8)pendingLevel[0];
}
