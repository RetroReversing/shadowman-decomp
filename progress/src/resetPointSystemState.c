/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 buildTeamBucketIndices();                                /* extern */
s32 initPointLists();                            /* extern */
s32 getPointListTable();                                /* extern */
extern s32 gPointListC;
extern s32 gPointZoneList;
extern s32 gPointListB;
extern s32 gPointListD;
extern s32 D_8002E0A4;
extern s32 loadedObjectTotal;
extern s32 teamBucketIndices;
extern s32 gPointBuckets;
extern s32 gPointGroupTable;

/* Clears the point-system globals, builds the point lists and team buckets, and returns 1 only if the bucket build succeeds and the point list table is ready. */ s32 resetPointSystemState(void) {
    s32 result;

    loadedObjectTotal = 0;
    teamBucketIndices = 0;
    gPointBuckets = 0;
    gPointGroupTable = 0;
    gPointListC = 0;
    gPointZoneList = 0;
    gPointListB = 0;
    gPointListD = 0;
    D_8002E0A4 = 0;
    result = 0;
    initPointLists();
    if (buildTeamBucketIndices() != 0) {
        result = getPointListTable() != 0;
    }
    return result;
}
