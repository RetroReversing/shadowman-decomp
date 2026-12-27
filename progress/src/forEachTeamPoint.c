extern s32 activeTeam;
extern s32 *teamBucketIndices;
extern void **gPointGroupTable;

/* Calls callback for each point in the active team's group, then for each point in the groups of its buckets whose target has flag 0x20 set. */
void forEachTeamPoint(void (*callback)(void *, void *)) {
    void *point;
    s32 *bucketGroups;
    void *nextPoint;
    void *target;

    point = *(void **)gPointGroupTable[activeTeam];
    while (point != NULL) {
        target = *(void **)((u8 *)point + 8);
        nextPoint = *(void **)point;
        if (target != NULL) {
            callback(point, target);
        }
        point = nextPoint;
    }
    {
        s32 i;
        bucketGroups = teamBucketIndices + (activeTeam << 3);
        for (i = 0; bucketGroups[i] != -1; i++) {
            point = *(void **)gPointGroupTable[bucketGroups[i]];
            while (point != NULL) {
                target = *(void **)((u8 *)point + 8);
                nextPoint = *(void **)point;
                if (target != NULL && (*(u16 *)((u8 *)target + 0x7E) & 0x20)) {
                    callback(point, target);
                }
                point = nextPoint;
            }
        }
    }
}
