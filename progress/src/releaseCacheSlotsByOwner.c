typedef struct { u16 id; s16 unk_02; s32 unk_04; } Entry8022FE7C;
extern Entry8022FE7C *gCacheSlots;
extern u16 gCacheSlotCount;

/* Finds the first cache slot owned by owner, then clears every slot that shares its id: id is set to 0xFFFF and unk_02 to 0. */ void releaseCacheSlotsByOwner(s32 owner) {
    u32 index;
    u32 scan;
    u16 cacheId;
    for (index = 0; index < gCacheSlotCount; index++) {
        if (gCacheSlots[index].unk_04 == owner) {
            cacheId = gCacheSlots[index].id;
            for (scan = index; scan < gCacheSlotCount; scan++) {
                if (gCacheSlots[scan].id == cacheId) {
                    gCacheSlots[scan].id = 0xFFFF;
                    gCacheSlots[scan].unk_02 = 0;
                }
            }
            return;
        }
    }
}
