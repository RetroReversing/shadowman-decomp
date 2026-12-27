#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK releaseCacheEntry(s32);
M2C_UNK defragmentCacheSlots();
extern s32 D_8002D264;
extern s32 frameCounter;
extern s32 cacheEntries;

/* Runs every 8 frames: defragments the cache slots, then releases each entry whose state
 * is 2 and whose last-use frame is at least 301 frames old. */
void expireUnusedCacheEntries(void) {
    s32 entryOffset;
    u32 entryIndex;
    void *entry;

    if (!(D_8002D264 & 7) && (cacheEntries != 0)) {
        entryIndex = 0;
        defragmentCacheSlots();
        entryOffset = cacheEntries;
        entry = entryOffset + 0x1C;
        do {
            if (((M2C_FIELD(entry, s32 *, -0x18) & 3) == 2) && ((frameCounter - M2C_FIELD(entry, s32 *, 0)) >= 0x12D)) {
                releaseCacheEntry(entryOffset);
            }
            entryIndex += 1;
            entry += 0x20;
            entryOffset += 0x20;
        } while (entryIndex < 0x76CU);
    }
}
