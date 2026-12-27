typedef struct { char pad[0x14]; int f14; int f18; int f1c; int f20; int f24; int f28; char pad2[0x12]; unsigned char f3e; } A;
typedef struct { char pad[0x10]; int f10; char pad1[8]; short f1c; } B;
typedef struct { char pad[0x1C]; signed char f1c; char pad2[3]; A *a; B *b; } E;
extern unsigned int gPointBucketLastIndex;
extern E *gPointBucketTable;

/* Resets the state of every occupied point bucket: clears the bucket's point and link fields and marks its index as -1. */ void clearPointBucketStates(void) {
    unsigned int bucketIndex;
    for (bucketIndex = 0; bucketIndex <= gPointBucketLastIndex; bucketIndex++) {
        if (gPointBucketTable[bucketIndex].a != 0) {
            gPointBucketTable[bucketIndex].a->f18 = 0;
            gPointBucketTable[bucketIndex].a->f14 = 0;
            gPointBucketTable[bucketIndex].a->f1c = 0;
            gPointBucketTable[bucketIndex].a->f20 = 0;
            gPointBucketTable[bucketIndex].a->f24 = 0;
            gPointBucketTable[bucketIndex].a->f28 = 0;
            gPointBucketTable[bucketIndex].a->f3e = 0;
            gPointBucketTable[bucketIndex].b->f10 = 0;
            gPointBucketTable[bucketIndex].b->f1c = 0;
            gPointBucketTable[bucketIndex].f1c = -1;
        }
    }
}
