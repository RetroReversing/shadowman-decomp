s32 *allocZeroedBlock();
s32 memsetBytes();
void *findModelBankObject();
extern s32 *teamBucketIndices;
extern s32 gPointBucketLastIndex;
extern s32 activeModelBank;

/* Builds teamBucketIndices once: for each point index, a bucket of up to 8 unique team indices from its model's records (-1 = empty slot). */ s32 *buildTeamBucketIndices(void) {
char *outPtr;

    char *bucket;
    int __repair_literal;
    s32 bucketCount;
    s32 recIndex;
    s32 pointIndex;
    s32 entryCount;
    s32 found;
    void *obj;
    void *recordTable;
    s32 recordOffset;

    if (teamBucketIndices == NULL) {
        bucketCount = gPointBucketLastIndex + 1;
        {
            s32 zeroArg = 0;
            bucket = (char *)allocZeroedBlock(bucketCount << 5, 2, zeroArg);
            pointIndex = zeroArg;
        }
        teamBucketIndices = (s32 *)bucket;
        if (bucketCount > 0) {
            do {
                obj = findModelBankObject(activeModelBank, pointIndex);
                if (obj == NULL) goto next_record;
                {
                    recordTable = *(void **)((char *)obj + 0x6C);
                    memsetBytes(bucket, -1, 0x20);
                    if (recordTable != NULL) {
                        entryCount = 0;
                        recIndex = 0;
__repair_literal = 0;

                        if (*(s16 *)((char *)recordTable + 0x22) > __repair_literal) {
                            recordOffset = 0;
                            outPtr = bucket;
                            do {
                                s16 *entry = (s16 *)(recordOffset + *(s32 *)((char *)recordTable + 0xC));
                                if (entry[0] == 0) {
                                    s32 isDuplicate;
                                    s32 scanIdx;
                                    isDuplicate = scanIdx = 0;
                                    if (entryCount > 0) {
                                        s32 teamIndex = entry[1];
                                        char *scanPtr = bucket;
                                        do {
                                            if (*(s32 *)scanPtr == teamIndex) {
                                                isDuplicate = 1;
                                            }
                                            scanIdx += 1;
                                            scanPtr += 4;
                                        } while (scanIdx < entryCount);
                                    }
                                    if (isDuplicate == 0) {
                                        s16 storedTeam = *(s16 *)(recordOffset + *(s32 *)((char *)recordTable + 0xC) + 2);
                                        if (storedTeam < bucketCount) {
                                            *(s32 *)outPtr = storedTeam;
                                            outPtr += 4;
                                            entryCount += 1;
                                        }
                                    }
                                }
                                recordOffset += 0x1C;
                                recIndex += 1;
                            } while (recIndex < *(s16 *)((char *)recordTable + 0x22));
                        }
                    }
                }
next_record:
                pointIndex += 1;
                bucket += 0x20;
            } while (pointIndex < bucketCount);
        }
    }
    return teamBucketIndices;
}

