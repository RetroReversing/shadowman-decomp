s32 getBlobEntrySize(s32, s16);
s32 findCacheBlock(s32, u16);
void loadBlobChunk(s16, s32, s32, void *);
void relocateCacheBlock(s32, s32);
void setCacheEntryOwner(void *, s32);
extern s32 gBlobSource;
extern s32 frameCounter;
extern s32 cacheFailedSize;

/* Loads a cache entry's blob into a cache block if it is not resident yet; records the size needed on failure. */ void loadCacheEntry(u8 *entry) {
    s32 blobWord;
    s32 block;
    s32 frame;
    u16 flags;

    if (!(*(u16 *)(entry + 6) & 2)) {
        blobWord = getBlobEntrySize(*(s32 *)(entry + 0), *(s16 *)(entry + 4));
        block = findCacheBlock(blobWord, *(u16 *)(entry + 0x18));
        if (block == 0) {
            cacheFailedSize = blobWord;
            return;
        }
        loadBlobChunk(*(s16 *)(entry + 4), block, *(s32 *)(entry + 0), &gBlobSource);
        relocateCacheBlock(0, block);
        frame = frameCounter;
        flags = *(u16 *)(entry + 6);
        *(u16 *)(entry + 6) = flags | 2;
        *(s32 *)(entry + 0x1C) = frame;
        setCacheEntryOwner(entry, block);
    }
}
