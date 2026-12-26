extern int stepperSoundPos;
extern unsigned short D_8007AFFE;
extern unsigned short lastNearestNode;
unsigned short findReachablePathNode(int *, float);
int func_8027035C(void) {
    short v = findReachablePathNode(&stepperSoundPos, 2000.0f);
    lastNearestNode = v;
    if (v < 0) {
        lastNearestNode = D_8007AFFE;
    } else {
        D_8007AFFE = v;
    }
    return 1;
}
