typedef struct Node {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u32 state : 8;
    u32 size : 24;
    struct Node *next;
} Node;
extern Node *heapBlockList;
extern Node *heapFreeHint;
s32 allocZeroed(s32, s32, s32);
s8 *memsetBytes(s8 *, s8, s32);

static inline Node *take(Node *n) {
    if (n->next != NULL) {
        heapFreeHint = n->next;
    }
    n->unk0 = 0;
    n->unk4 = 0;
    n->unk8 = 0;
    n->size = 0;
    n->state = 1;
    return n;
}

/* Returns a free block from the heap list, growing the list with a new pool of 100 blocks when none is free; returns NULL when no pool can be added. */ Node *findFreeHeapBlock(void) {
    Node *n;
    Node *last;
    Node *blk;
    s16 i;

retry:
    if (heapFreeHint->state == 0) {
        n = heapFreeHint;
        return take(n);
    }
    for (last = n = heapBlockList; n != NULL; n = n->next) {
        last = n;
        if (n->state == 0) {
            return take(n);
        }
    }
    for (n = heapBlockList; n != NULL; n = n->next) {
        if (n->state == 2) {
            n->state = 0;
            blk = (Node *)allocZeroed(2000, 4, 0);
            memsetBytes((s8 *)blk, 0, 2000);
            for (i = 0; i < 100; i++) {
                if (i < 99) {
                    blk[i].next = &blk[i + 1];
                }
                blk[i].state = 0;
            }
            blk->state = 2;
            last->next = blk;
            goto retry;
        }
    }
    return NULL;
}
