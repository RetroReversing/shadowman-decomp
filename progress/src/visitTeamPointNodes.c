void forEachFlaggedNode(s32 a, s32 b, s32 c);
extern s32 activeTeam;
extern s32 **gPointBuckets;
extern s32 **gPointGroupTable;

/* Visits the active team's flagged point nodes: bit 0 selects the group table, and any other flags select the point buckets. */ void visitTeamPointNodes(s32 flags, s32 data) {
    if (flags & 1) {
        forEachFlaggedNode(*gPointGroupTable[activeTeam], flags, data);
    }
    flags &= ~1;
    if (flags != 0) {
        forEachFlaggedNode(*gPointBuckets[activeTeam], flags, data);
    }
}
