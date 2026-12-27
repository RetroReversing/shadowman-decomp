extern int stepperSoundOrigin;
extern unsigned short gLastValidPathNode;
extern unsigned short lastNearestNode;
unsigned short findReachablePathNode(int *, float);

/* Finds the path node nearest stepperSoundOrigin within 2000 units and stores it in lastNearestNode. When no node is found, the last valid node is used instead. Always returns 1. */
int updateNearestPathNode(void) {
    short node = findReachablePathNode(&stepperSoundOrigin, 2000.0f);
    lastNearestNode = node;
    if (node < 0) {
        lastNearestNode = gLastValidPathNode;
    } else {
        gLastValidPathNode = node;
    }
    return 1;
}
