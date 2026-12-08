typedef struct Blk103660 {
    struct Blk103660 *next;
    struct Blk103660 *unk_04;
    u32 addr;
    u32 flags : 8;
    u32 size : 24;
} Blk103660;
typedef struct { Blk103660 *head; Blk103660 *used; } List103660;
extern List103660 D_8004AD78;
extern Blk103660 *D_8004AD84;
extern Blk103660 *D_8004AD88;
void func_80103BD8(void);
Blk103660 *func_80103E10(void);
void func_80103FA8(Blk103660 *);
void func_8010400C(Blk103660 *, Blk103660 *);

u32 func_80103660(u32 size, s32 shift, s32 arg2, s32 flags) {
    Blk103660 *block;
    Blk103660 *node;
    u32 align = 1 << shift;
    u32 aligned;
    u32 aligned_c;
    u32 need;

    if (flags & 8) {
        for (block = D_8004AD78.head; block != NULL; block = block->next) {
            if (block->size >= size) {
                aligned = block->addr - 1; aligned += align; aligned &= -align;
                need = size + (aligned - block->addr);
                if (block->size >= need) {
                    block->addr += need;
                    D_8004AD88 = NULL;
                    D_8004AD84 = NULL;
                    block->size -= need;
                    func_80103BD8();
                    return aligned;
                }
            }
        }
    } else {
        block = D_8004AD78.head;
        node = func_80103E10();
        for (; block != NULL; block = block->next) {
            if (block->size >= size) {
                aligned_c = (align - 1 + block->addr) & -align;
                need = size + (aligned_c - block->addr);
                if (block->size >= need) {
                    if (D_8004AD78.used != NULL) {
                        func_8010400C(node, D_8004AD78.used);
                    } else {
                        D_8004AD78.used = node;
                    }
                    node->addr = aligned_c;
                    node->size = size;
                    node->flags |= flags;
                    D_8004AD88 = node;
                    D_8004AD84 = block;
                    block->addr += need;
                    block->size -= need;
                    func_80103BD8();
                    return node->addr;
                }
            }
        }
        func_80103FA8(node);
    }
    return 0;
}
