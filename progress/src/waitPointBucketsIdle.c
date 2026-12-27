typedef struct {
    u8 pad[0x3E];
    u8 state;
} PointBucketData;

typedef struct {
    u8 pad[0x20];
    PointBucketData *data;
    u8 pad2[4];
} PointBucket;

extern void yieldToDispatchThread(void);
extern u32 gPointBucketLastIndex;
extern PointBucket *gPointBucketTable;

/* Yields until no point bucket from 0 to the last index is still in state 3 (busy). */
void waitPointBucketsIdle(void) {
    u32 i;
    for (i = 0; gPointBucketLastIndex >= i; i++) {
        PointBucketData *data = gPointBucketTable[i].data;
        if (data == NULL || data->state != 3) continue;
        while (gPointBucketTable[i].data->state == 3) {
            yieldToDispatchThread();
        }
    }
}
