extern s32 pathPendingGoal;
extern s32 pathGoalNode;
extern s16 lastNearestNode;
extern void updateNearestPathNode(void);
extern s32 getPathSearchDepth(void);
extern void runPathSearch(s16, s32);

/* Runs a queued path search: takes the nearest node as the goal when none is pending, then, once the search depth reaches it, runs the search from it and records it as the goal. */ void updatePendingPathGoal(void) {
    if (pathPendingGoal == -1) {
        updateNearestPathNode();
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
