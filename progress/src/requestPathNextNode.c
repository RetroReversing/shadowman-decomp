extern s32 pathGoalNode;
extern s32 pathPendingGoal;
extern s16 findCheapestPathNeighbor(s16);

/* Returns the next node toward goalNode from fromNode. If goalNode is not the active goal, it becomes the pending goal and -1 is returned. */ s16 requestPathNextNode(s16 fromNode, s16 goalNode) {
    if (pathGoalNode != goalNode) {
        if (pathPendingGoal == -1) {
            pathPendingGoal = goalNode;
        }
        return -1;
    }
    if (fromNode >= 0)
    {
    return findCheapestPathNeighbor(fromNode);
    }
    return -1;
}
