extern s32 pathGoalNode;
extern s32 pathPendingGoal;
extern s16 func_802922C0(s16);

s16 requestPathNextNode(s16 arg0, s16 arg1) {
    if (pathGoalNode != arg1) {
        if (pathPendingGoal == -1) {
            pathPendingGoal = arg1;
        }
        return -1;
    }
    if (arg0 >= 0)
    {
    return func_802922C0(arg0);
    }
    return -1;
}
