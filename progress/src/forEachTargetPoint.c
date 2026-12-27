extern s32 activeTeam;
extern void **gPointListD;
extern s32 *teamBucketIndices;
extern void **gPointBuckets;

typedef struct PointNode {
    struct PointNode *next;
    s32 pad4;
    void *info;
    s32 pad0C[3];
    s32 flags;
} PointNode;

/* Calls callback(node, info) for each flagged point in the active team's buckets, in the team's extra buckets, and in the global list. Points in the extra buckets and the global list must also have info flags 0x21. */
void forEachTargetPoint(void (*callback)(void *, void *)) {
    PointNode *node;
    PointNode *nextNode;
    void *info;
    s32 *slots;

    node = *(PointNode **)((void **)gPointBuckets)[activeTeam];
    while (node != NULL) {
        nextNode = node->next;
        if (node->flags & 2) {
            info = node->info;
            if (info != NULL) {
                callback(node, info);
            }
        }
        node = nextNode;
    }

    {
        s32 i;
        slots = teamBucketIndices + (activeTeam << 3);
        for (i = 0; slots[i] != -1; i++) {
            node = *(PointNode **)((void **)gPointBuckets)[slots[i]];
            while (node != NULL) {
                nextNode = node->next;
                if (node->flags & 2) {
                    info = node->info;
                    if ((info != NULL) && (*(u16 *)((u8 *)info + 0x7E) & 0x21)) {
                        callback(node, info);
                    }
                }
                node = nextNode;
            }
        }
    }

    node = (PointNode *)*gPointListD;
    while (node != NULL) {
        nextNode = node->next;
        if (node->flags & 2) {
            info = node->info;
            if ((info != NULL) && (*(u16 *)((u8 *)info + 0x7E) & 0x21)) {
                callback(node, info);
            }
        }
        node = nextNode;
    }
}
