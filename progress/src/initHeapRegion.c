typedef struct {
    s32 unk_00;
    s32 unk_04;
    u32 start;
    u32 flags : 8;
    u32 size : 24;
} Block801034E0;

typedef struct {
    Block801034E0 *block;
    s32 unk_04;
} Heap801034E0;

void initSlotPool(void);
void *findFreeHeapBlock(void);
extern s32 D_110000;
extern u32 osMemSize;
extern Heap801034E0 gSlotListHeads;

/* Sets up the first heap block over the RAM region after the boot image, sized to the detected memory up to 6 MB. */ void initHeapRegion(void) {
    Block801034E0 *firstBlock;

    initSlotPool();
    gSlotListHeads.block = findFreeHeapBlock();
    firstBlock = gSlotListHeads.block;
    gSlotListHeads.unk_04 = 0;
    firstBlock->start = (u32)&D_110000 | 0x80000000;
    firstBlock->size = 0;
    if (osMemSize > 0x5FFFFF) {
        firstBlock->size = 0x600000;
    } else {
        firstBlock->size = osMemSize;
    }
    firstBlock->size = firstBlock->size - firstBlock->start;
}
