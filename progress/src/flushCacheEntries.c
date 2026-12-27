void loadCacheEntry(void *entry);
void releaseCacheEntry(void *entry);
void defragmentCacheSlots(void);
extern u32 osMemSize;
extern void *cacheEntries;
extern s32 cacheFailedSize;

#define CACHE_ENTRY_COUNT 0x76C
#define CACHE_ENTRY_SIZE 0x20

/* Flushes the cache entry table. Skipped when memory is larger than 4 MB. With arg0 low byte 0, releases each resident entry (flag 2) and defragments; otherwise loads each pending entry (flag 1) and resets cacheFailedSize. */
void flushCacheEntries(s32 arg0) {
    u8 *entry = cacheEntries;
    u32 i;
    if (osMemSize > 0x400000U) return;
    if (!(arg0 & 0xFF)) {
        for (i = 0; i < CACHE_ENTRY_COUNT; i++, entry += CACHE_ENTRY_SIZE)
            if (*(u16 *)(entry + 6) & 2) {
                *(u16 *)(entry + 6) &= 0xFFFE;
                releaseCacheEntry(entry);
                defragmentCacheSlots();
                *(u16 *)(entry + 6) |= 1;
            }
        return;
    }
    for (i = 0; i < CACHE_ENTRY_COUNT; i++, entry += CACHE_ENTRY_SIZE)
        if (*(u16 *)(entry + 6) & 1)
            loadCacheEntry(entry);
    cacheFailedSize = 0;
}
