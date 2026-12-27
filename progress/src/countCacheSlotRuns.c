typedef struct {
    u16 id;
    u16 pad[3];
} CacheSlot;

extern CacheSlot *gCacheSlots;
extern u16 gCacheSlotCount;

/* Counts runs in the cache slot table: each pass skips a run of used slots, then a run of free slots (id 0xFFFF). */
u32 countCacheSlotRuns(void) {
    u32 slot = 0;
    u32 runCount = 0;

    while (slot < gCacheSlotCount) {
        while (slot < gCacheSlotCount && gCacheSlots[slot].id != 0xFFFF) {
            slot++;
        }
        while (slot < gCacheSlotCount && gCacheSlots[slot].id == 0xFFFF) {
            slot++;
        }
        slot++;
        runCount++;
    }
    return runCount;
}
