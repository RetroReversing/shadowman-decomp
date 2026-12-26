typedef struct Block {
    struct Block *next;
    struct Block *prev;
    u32 addr;
    u32 tag : 8;
    u32 size : 24;
} Block;
extern Block *D_8004AD78;
void func_80103FA8(Block *);
s32 func_80104130(void);
Block **func_80104154(s32);

/* Merges adjacent free blocks in the heap: drops empty blocks, sorts the free list by address, then joins each block that ends where the next one starts. */
void coalesceFreeBlocks(void) {
    Block *node;
    Block *next;
    Block *cur;
    Block *nxt;
    Block **sorted;
    s16 count;
    s16 idx;
    s16 k;
    u8 didSwap;

    if (D_8004AD78 != NULL) {
        for (cur = D_8004AD78; cur != NULL; cur = nxt) {
            nxt = cur->next;
            if (cur->size == 0) {
                func_80103FA8(cur);
            }
        }
        sorted = func_80104154((s16)func_80104130() * 4);
        if (sorted != NULL) {
            count = 0;
            for (cur = D_8004AD78; cur != NULL; cur = cur->next) {
                sorted[count++] = cur;
            }
            do {
                didSwap = 0;
                for (idx = 0; idx < count - 1; idx++) {
                    node = sorted[idx];
                    cur = sorted[idx + 1];
                    if (node->addr > cur->addr) {
                        didSwap = 1;
                        sorted[idx] = cur;
                        sorted[idx + 1] = node;
                    }
                }
            } while (didSwap);
            for (idx = 0; idx < count - 1;) {
                cur = sorted[idx];
                nxt = sorted[idx + 1];
                if (cur->addr + cur->size == nxt->addr) {
                    cur->size += nxt->size;
                    func_80103FA8(nxt);
                    for (k = idx + 1; k < count - 1; k++) {
                        sorted[k] = sorted[k + 1];
                    }
                    idx = 0;
                    count--;
                } else {
                    idx++;
                }
            }
        }
    }
}
