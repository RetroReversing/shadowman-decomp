typedef struct { char pad[0x3E]; u8 state; } PointBucketInner;
typedef struct { char pad[0x20]; PointBucketInner *data; char pad2[0x4]; } PointBucket;
extern PointBucket *gPointBucketTable;
extern char D_2D0FFC[];
s32 isMsgQueueBlocked(void);
s32 postZoneTriggerMesg(char *, s32, s32, s32);

/* Arms a zone trigger once: if its bucket state is 0 and the gate check passes, sets the state to 3 and fires the zone event for that bucket. */
void activateZoneTrigger(s32 bucketIndex) {
    if (gPointBucketTable[bucketIndex].data->state == 0 && isMsgQueueBlocked() == 0) {
        gPointBucketTable[bucketIndex].data->state = 3;
        postZoneTriggerMesg(D_2D0FFC, bucketIndex, 0, 0);
    }
}
