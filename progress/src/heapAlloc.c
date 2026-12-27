typedef struct HeapBlock {
    struct HeapBlock *next;
    struct HeapBlock *prev;
    u32 addr;
    u32 tag : 8;
    u32 size : 24;
} HeapBlock;
typedef struct { HeapBlock *free; HeapBlock *used; } HeapLists;
extern HeapLists gSlotListHeads;
extern HeapBlock *D_8004AD84;
extern HeapBlock *D_8004AD88;
void coalesceFreeBlocks(void);
HeapBlock *findFreeHeapBlock(void);
void heapUnlinkBlock(HeapBlock *);
void memBlockAppend(HeapBlock *, HeapBlock *);

/* Allocates `size` bytes aligned to 1 << alignShift from the heap. Flag 8 carves the
   block straight from the free list; other flags add a tracked node to the used list.
   Returns the address, or 0 when no free block is large enough. */
u32 heapAlloc(u32 size, s32 alignShift, s32 reserved, s32 flags) {
    HeapBlock *block;
    HeapBlock *node;
    u32 align = 1 << alignShift;
    u32 aligned;
    u32 need;
    u32 addr;

    if (flags & 8) {
        for (block = gSlotListHeads.free; block != NULL; block = block->next) {
            if (block->size >= size) {
                addr = block->addr; aligned = (addr + (align - 1)) & -align;
                need = size + (aligned - addr);
                if (block->size >= need) {
                    block->addr += need;
                    D_8004AD88 = NULL;
                    D_8004AD84 = NULL;
                    block->size -= need;
                    coalesceFreeBlocks();
                    return aligned;
                }
            }
        }
    } else {
        block = gSlotListHeads.free;
        node = findFreeHeapBlock();
        for (; block != NULL; block = block->next) {
            if (block->size >= size) {
                addr = block->addr; aligned = (addr + (align - 1)) & -align;
                need = size + (aligned - addr);
                if (block->size >= need) {
                    if (gSlotListHeads.used != NULL) {
                        memBlockAppend(node, gSlotListHeads.used);
                    } else {
                        gSlotListHeads.used = node;
                    }
                    node->addr = aligned;
                    node->size = size;
                    node->tag |= flags;
                    D_8004AD88 = node;
                    D_8004AD84 = block;
                    block->addr += need;
                    block->size -= need;
                    coalesceFreeBlocks();
                    return node->addr;
                }
            }
        }
        heapUnlinkBlock(node);
    }
    return 0;
}
