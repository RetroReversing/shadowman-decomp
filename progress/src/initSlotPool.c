typedef s32 M2C_UNK; typedef s16 M2C_UNK16;
M2C_UNK memsetBytes(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK gSlotPool; extern M2C_UNK *heapBlockList; extern s32 heapFreeHint;

/* Resets the heap block pool: 100 free 20-byte blocks are linked into a list,
 * and the first block becomes the list head. */
void initSlotPool(void) {
    s32 slotIndex;
    s16 nextSlot, slot;
    s32 slotOffset;
    s32 linkOffset;

    heapBlockList = &gSlotPool;
    memsetBytes(&gSlotPool, 0, 0x7D0);
    slot = 0;
    do {
        slotIndex = slot;
        if (slotIndex < 0x63) {
            slotOffset = slotIndex * 5;
            slotOffset <<= 2;
            linkOffset = slotOffset + 0x10;
            *(void **)((s8 *)heapBlockList + linkOffset) = (void *)((s8 *)heapBlockList + (slotOffset + 0x14));
        }
        nextSlot = slot + 1;
        slot = nextSlot;
        *((s8 *)heapBlockList + slotIndex * 20 + 0xC) = 0;
    } while (nextSlot < 0x64);
    *((s8 *)heapBlockList + 0xC) = 2;
    heapFreeHint = *(s32 *)((s8 *)heapBlockList + 0x10);
}
