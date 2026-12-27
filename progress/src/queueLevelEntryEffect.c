typedef struct { char pad[8]; s16 x; char pad2[0x2a]; } E;
s32 queueEffectRequest();
s32 loadSlotEffectParams();
extern E gLevelInfo[];
extern s32 currentLevel;
extern char animSlotIndices[];
extern char levelTarget[];
extern s32 gLevelEffectPending;

/* When a level entry effect is pending, clears the flag, resets the slot parameters and queues effect 0xD7 or 0xDD on the level target, chosen by the current level's flag. */ void queueLevelEntryEffect(void) {
    if (gLevelEffectPending != 0) {
        gLevelEffectPending = 0;
        loadSlotEffectParams(0, 0);
        if (gLevelInfo[currentLevel].x == 0) {
            queueEffectRequest(levelTarget, animSlotIndices, 0xD7, 0xA, 0x28, 0);
        } else {
            queueEffectRequest(levelTarget, animSlotIndices, 0xDD, 0xA, 0x28, 0);
        }
    }
}
