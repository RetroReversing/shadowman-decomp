extern s32 pathPendingGoal;
extern s32 pathGoalNode;
extern s16 lastNearestNode;
extern void func_8027035C(void);
extern s32 getPathSearchDepth(void);
extern void runPathSearch(s16, s32);

void func_80274CD0(void) {
    if (pathPendingGoal == -1) {
        func_8027035C();
        pathPendingGoal = lastNearestNode;
    }
    if (pathPendingGoal >= 0) {
        if (getPathSearchDepth() < pathPendingGoal) {
            pathPendingGoal = -1;
        } else {
            runPathSearch(((s16 *)&pathPendingGoal)[1], 0x23);
            pathGoalNode = pathPendingGoal;
            pathPendingGoal = -1;
        }
    }
}
