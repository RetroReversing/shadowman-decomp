extern void *D_8004AD84;
extern void *D_8004AD88;

/* Shrinks the last allocation to newSize (8-byte aligned) and gives the freed tail back to the free block that follows it, if the allocation is the one at blockAddr. */ void trimLastAllocation(s32 blockAddr, s32 newSize) {
    s32 freeAddr;
    s32 size;
    s32 lastAddr;
    s32 freeWord;
    s32 lastSize;
    s32 lastWord;

    size = (newSize + 7) & -8;
    lastAddr = *((s32 *)(((char *)D_8004AD88) + 8));
    if (lastAddr == blockAddr) {
        lastSize = *((s32 *)(((char *)D_8004AD88) + 0xC)) & 0xFFFFFF;
        freeAddr = *((s32 *)(((char *)D_8004AD84) + 8));
        if (freeAddr == lastAddr + lastSize) {
            size = lastSize - size;
            *((s32 *)(((char *)D_8004AD84) + 8)) = freeAddr - size;
            freeWord = *((s32 *)(((char *)D_8004AD84) + 0xC));
            *((s32 *)(((char *)D_8004AD84) + 0xC)) = (freeWord & 0xFF000000) | (((freeWord & 0xFFFFFF) + size) & 0xFFFFFF);
            lastWord = *((s32 *)(((char *)D_8004AD88) + 0xC));
            *((s32 *)(((char *)D_8004AD88) + 0xC)) = (lastWord & 0xFF000000) | (((lastWord & 0xFFFFFF) - size) & 0xFFFFFF);
        }
    }
}
