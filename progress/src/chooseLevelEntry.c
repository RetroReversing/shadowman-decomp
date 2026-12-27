typedef struct { s32 a; s32 b; } T;
extern s32 chosenLevelIndex;
extern T gLevelEntries[];
extern struct { u8 v; } levelTargetMode;
#define levelTargetMode levelTargetMode.v
extern s32 currentLevel;
extern s32 pendingLevelId;
extern void func_80109D80(s32);
extern void resetPointLevelState(void);
extern void setLevelTargetSlotPair(void);
extern void waitPointBucketsIdle(void);
extern void clearPointBucketStates(void);
extern void loadLevelEntry(s32);

/* Handles a level choice at index arg0 of gLevelEntries. If the entry is the current level it is reloaded now, otherwise its id is queued in pendingLevelId. Clears the choice either way. */
void chooseLevelEntry(s32 arg0)
{
    T *t;
    T *base;

    func_80109D80(arg0);
    if (chosenLevelIndex != -1) {
        base = gLevelEntries;
        t = base + arg0;
        levelTargetMode = t->b;
        if (t->a == currentLevel) {
            resetPointLevelState();
            if (currentLevel == 10) {
                setLevelTargetSlotPair();
            }
            waitPointBucketsIdle();
            clearPointBucketStates();
            chosenLevelIndex = -1;
            loadLevelEntry(t->b);
        } else {
            pendingLevelId = t->a;
            chosenLevelIndex = -1;
        }
    }
}
