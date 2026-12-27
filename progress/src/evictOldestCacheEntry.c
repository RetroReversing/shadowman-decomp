extern u32 frameCounter;
extern u8 *cacheEntries;
void releaseCacheEntry(void *a0);
void defragmentCacheSlots(void);

/* Finds the least recently used cache entry (by mode) and frees it, then defragments the cache slots. */
void evictOldestCacheEntry(u32 mode)
{
    u8 *entry;
    u8 *oldest;
    u32 bestv;
    u32 i;
    u32 oldestAge = frameCounter + 0x1869F;
    entry = cacheEntries;
    oldest = NULL;
    if ((mode & 0xFF) == 0) {
        for (i = 0; i < 0x76C; i++) {
            if ((*(u32 *)(entry + 4) & 3) == 2) {
                u32 age = *(u32 *)(entry + 0x1C);
                if (age < oldestAge) { oldestAge = age; oldest = entry; }
            }
            entry += 0x20;
        }
    } else {
        for (i = 0; i < 0x76C; i++) {
            if (*(u16 *)(entry + 6) & 2) {
                u32 age = *(u32 *)(entry + 0x1C);
                if (age < oldestAge) { oldestAge = age; oldest = entry; }
            }
            entry += 0x20;
        }
    }
    if (oldest != NULL) {
        if ((mode & 0xFF) == 1) {
            u16 flags = *(u16 *)(oldest + 6);
            if (flags & 1) {
                *(u16 *)(oldest + 6) = flags & 0xFFFE;
                releaseCacheEntry(oldest);
                defragmentCacheSlots();
                *(u16 *)(oldest + 6) |= 1;
                return;
            }
        }
        releaseCacheEntry(oldest);
        defragmentCacheSlots();
    }
}
