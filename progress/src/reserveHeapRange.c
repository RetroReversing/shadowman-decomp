typedef struct Node { struct Node *next; u32 flags; u32 base; u32 flags_size; } Node;
typedef struct Pool { u32 pad0; Node *head; } Pool;
s32 func_80103A48(void);
void coalesceFreeBlocks(void);
Node *findFreeHeapBlock(void);
void memBlockAppend(Node *, Node *);
extern Pool gSlotListHeads;
extern s32 D_8004AD84, D_8004AD88;

/* Reserves size bytes at the fixed address addr from the free block that covers that range, splitting off the leftover free pieces; returns addr, or 0 if no free block covers it. */
s32 reserveHeapRange(u32 addr, s32 size) {
    Node *freeBlk, *allocBlk, *restBlk;
    s32 rounded;
    s32 sizeBits;

    rounded = (size + 3) & -4;
    size = rounded;
    if (!size) return 0;
    freeBlk = *(Node **)&gSlotListHeads;
    allocBlk = findFreeHeapBlock();
    restBlk = findFreeHeapBlock();
    if (!freeBlk) return 0;

    do {
        if (addr >= freeBlk->base && freeBlk->base + (freeBlk->flags_size & 0xFFFFFF) >= (addr + size)) {
            allocBlk->base = addr;
            sizeBits = size & 0xFFFFFF;
            allocBlk->flags_size = (allocBlk->flags_size & 0xFF000000) | sizeBits;
            restBlk->base = (addr + size);
            restBlk->flags_size = (restBlk->flags_size & 0xFF000000) | ((freeBlk->base + (freeBlk->flags_size & 0xFFFFFF) - (addr + size)) & 0xFFFFFF);
            freeBlk->flags_size = (freeBlk->flags_size & 0xFF000000) | ((addr - freeBlk->base) & 0xFFFFFF);
            do { if (gSlotListHeads.head == 0) gSlotListHeads.head = allocBlk;
            else memBlockAppend(allocBlk, gSlotListHeads.head); } while (0);
            if (gSlotListHeads.head != 0) memBlockAppend(restBlk, *(Node **)&gSlotListHeads);
            D_8004AD88 = 0;
            D_8004AD84 = 0;
            coalesceFreeBlocks();
            return allocBlk->base;
        }
        freeBlk = freeBlk->next;
    } while (freeBlk);
    return 0;
}
