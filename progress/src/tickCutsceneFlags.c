extern s32 func_8022DEA0(void);
extern s32 advanceCueIndex(void);
extern s32 isCueSampleBelowLimit(void);
extern void releaseMusicCueWait(void);
extern void tickCutsceneTimer(void);
extern s32 cutsceneFlags[];

/* Ticks the cutscene's wait flags and returns 1 once nothing is pending. */ s32 tickCutsceneFlags(void) {
    s32 *flags;
    s32 isFinished;

    flags = cutsceneFlags;
    tickCutsceneTimer();
    releaseMusicCueWait();
    if (flags[5] == 1 && !(func_8022DEA0() & 0xFF)) {
        flags[5] = 0;
    }
    if (flags[6] == 1 && advanceCueIndex() != 0) {
        flags[6] = 0;
    }
    if (flags[7] == 1 && isCueSampleBelowLimit() != 0) {
        flags[7] = 0;
    }
    isFinished = 0;
    if (flags[0] == 0 && flags[1] == 0 && flags[2] == 0 && flags[3] == 0 && flags[5] == 0 && flags[6] == 0 && flags[7] == 0 && flags[8] == 0) {
        isFinished = flags[4] == 0;
    }
    flags[3] = 0;
    return isFinished;
}
