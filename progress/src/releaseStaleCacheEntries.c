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

s32 releaseCacheEntry();
s32 defragmentCacheSlots();
extern void *cacheEntries;
extern u16 *gCacheSlots;
extern u16 gCacheSlotCount;

/* Clears the in-use bit of every cache slot, then releases each cache entry whose state (low two bits of word 4) is 2, compacts the slots and zeroes that entry's four words at offset 8. */
void releaseStaleCacheEntries(void) {
    char *slot;
    s32 slotValue;
    u32 wordIndex;
    u32 index;
    void *entry;
    void *word;
    u16 slotCount;
    u32 limit;
    u32 freeSlot;

    entry = cacheEntries;
    index = 0;
    slotCount = gCacheSlotCount;
    if (slotCount != 0) {
        freeSlot = 0xFFFF;
        limit = slotCount;
        slot = gCacheSlots;
        do {
            slotValue = *(u16 *)slot;
            if ((slotValue != freeSlot) && ((slotValue & 0x8000) != 0)) {
                do {*(u16 *)slot = freeSlot;}while(0);
            }
            index += 1;
            slot += 8;
        } while (index < limit);
        index = 0;
    }
    do {
        if ((M2C_FIELD(entry, s32 *, 4) & 3) == 2) {
            releaseCacheEntry(entry);
            defragmentCacheSlots();
            wordIndex = 0;
            word = entry;
            do {
                M2C_FIELD(word, s32 *, 8) = 0;
                wordIndex += 1;
                word += 4;
            } while (wordIndex < 4U);
        }
        index += 1;
        entry += 0x20;
    } while (index < 0x76CU);
}
