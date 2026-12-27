s32 allocZeroedBlock();
s32 allocPointNodePair();
extern s32 gPointListC;
extern s32 gPointZoneList;
extern s32 gPointListB;
extern s32 gPointListD;
extern s32 gPointBuckets;
extern s32 gPointGroupTable;
extern s32 gPointBucketLastIndex;

/* Lazily allocates the point list heads and the two bucket tables (one node pair per slot). */
void initPointLists(void) {
    s32 bucketCount;
    s32 bucketCount2;
    s32 buckets;
    s32 buckets2;
    s32 offset;
    s32 offset2;
    s32 i;
    s32 i2;

    if (gPointBuckets == 0) {
        bucketCount = gPointBucketLastIndex + 1;
        buckets = allocZeroedBlock(bucketCount * 4, 2, 0);
        gPointBuckets = buckets;
        if (buckets != 0) {
            i = 0;
            if (bucketCount > 0) {
                do {
                    offset = i * 4;
                    i += 1;
                    *(s32 *)(offset + gPointBuckets) = allocPointNodePair();
                } while (i < bucketCount);
            }
        }
    }
    if (gPointGroupTable == 0) {
        bucketCount2 = gPointBucketLastIndex + 1;
        buckets2 = allocZeroedBlock(bucketCount2 * 4, 2, 0);
        gPointGroupTable = buckets2;
        if (buckets2 != 0) {
            i2 = 0;
            if (bucketCount2 > 0) {
                do {
                    offset2 = i2 * 4;
                    i2 += 1;
                    *(s32 *)(offset2 + gPointGroupTable) = allocPointNodePair();
                } while (i2 < bucketCount2);
            }
        }
    }
    if (gPointListC == 0) {
        gPointListC = allocPointNodePair();
    }
    if (gPointZoneList == 0) {
        gPointZoneList = allocPointNodePair();
    }
    if (gPointListB == 0) {
        gPointListB = allocPointNodePair();
    }
    if (gPointListD == 0) {
        gPointListD = allocPointNodePair();
    }
}
