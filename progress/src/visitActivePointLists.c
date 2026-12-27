s32 updateActiveZoneIds(void);
s32 forEachFlaggedNode(s32, s32, s32);
extern s32 activeTeam;
extern s32 *gPointListD;
extern s32 **gPointBuckets;
extern s32 **gPointGroupTable;
extern s32 activeZoneIds[];

/* Runs forEachFlaggedNode on the active team's and active zones' point lists. Bit 1 of mask selects the group table; the remaining bits select the buckets and the shared list. */
void visitActivePointLists(s32 mask, s32 callback) {
    s32 i;

    updateActiveZoneIds();
    if (mask & 1) {
        forEachFlaggedNode(*gPointGroupTable[activeTeam], mask, callback);
        for (i = 0; activeZoneIds[i] != -1; i++) {
            forEachFlaggedNode(*gPointGroupTable[activeZoneIds[i]], mask, callback);
        }
    }
    mask &= ~1;
    if (mask != 0) {
        forEachFlaggedNode(*gPointBuckets[activeTeam], mask, callback);
        for (i = 0; activeZoneIds[i] != -1; i++) {
            forEachFlaggedNode(*gPointBuckets[activeZoneIds[i]], mask, callback);
        }
        forEachFlaggedNode(*gPointListD, mask, callback);
    }
}
