extern void resetPathNodeState(void);
extern s32 allocPathBins(void);
extern s32 loadPathNodes(s32, s16);

/* Loads the level's path nodes and their bins, resetting the path state on failure. */ s32 loadLevelPaths(s32 archive, s16 entryIndex) {
    resetPathNodeState();
    if (loadPathNodes(archive, entryIndex) != 0) {
        if (allocPathBins() != 0) {
            return 1;
        }
    }
    resetPathNodeState();
    return 0;
}
