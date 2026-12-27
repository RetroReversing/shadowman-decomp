extern void *gSlotListHeads;

/* Walks the slot block list for the first block that has room for arg0 bytes after its alignment padding; returns that block's size rounded up to 4, or 0 if none fits. */
s32 findFittingSlotBlock(s32 arg0) {
    void *block = gSlotListHeads;
    s32 size = (arg0 + 3) & ~3;
    s32 blockSize;
    s32 alignPad;
    s32 usedBytes;

    while (block != NULL) {
        blockSize = *(s32 *)((u8 *)block + 8);
        alignPad = 4 - (blockSize & 3);
        usedBytes = *(s32 *)((u8 *)block + 0xC) & 0xFFFFFF;
        if (usedBytes >= alignPad && (u32)(usedBytes - alignPad) >= (u32)size) {
            return (blockSize + 3) & ~3;
        }
        block = *(void **)block;
    }
    return 0;
}
