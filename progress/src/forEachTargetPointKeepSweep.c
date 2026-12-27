typedef struct { s32 w[40]; } Blk;
extern Blk gSweepState;
extern Blk gSweepStateBackup;
extern char D_24136C[];
extern void forEachTargetPoint(char *);

/* Saves the sweep state, runs forEachTargetPoint with the item at D_24136C, then restores the sweep state so the walk leaves it unchanged. */ /* Saves the sweep state, runs forEachTargetPoint over the target point list at D_24136C, then restores the sweep state so the walk leaves it unchanged. */ void forEachTargetPointKeepSweep(void) {
    gSweepStateBackup = gSweepState;
    forEachTargetPoint(D_24136C);
    gSweepState = gSweepStateBackup;
}
