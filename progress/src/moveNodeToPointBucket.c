typedef struct N { struct N *next; struct N *prev; char *obj; char pad[8]; short idx; } N;
typedef struct E { char pad[0x18]; u16 flags; char pad2[0x2C-0x1A]; } E;
extern E D_203A10[];
extern N **gPointBuckets;

/* Moves a point node to the given bucket's list, unless its slot is flagged 0x40; the node's bucket index is stored at owner+0x71 either way. */ void moveNodeToPointBucket(N *pointNode, s32 bucket) {
    N *bucketHead;
    char *owner = pointNode->obj;
    if (!(D_203A10[pointNode->idx].flags & 0x40)) {
        bucketHead = gPointBuckets[bucket];
        pointNode->prev->next = pointNode->next;
        pointNode->next->prev = pointNode->prev;
        pointNode->next = bucketHead->next;
        pointNode->prev = bucketHead;
        bucketHead->next->prev = pointNode;
        bucketHead->next = pointNode;
    }
    owner[0x71] = bucket;
}
