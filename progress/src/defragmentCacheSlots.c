typedef struct {
    u16 tag;
    u16 count;
    s32 data;
} Slot802300F8;
typedef struct {
    u8 pad[0x20];
} Tex802300F8;

extern Tex802300F8 *cacheEntries;
extern Slot802300F8 *gCacheSlots;
extern u16 gCacheSlotCount;

void copyDoublewords(s32, s32, s32);
void relocateCacheBlock(s32, void *);
void setCacheEntryOwner(void *, s32);

/* Compacts the cache: finds the first free slot and moves one later run of slots that fits there, copying its data and updating the entry it points to; returns after one move. */ void defragmentCacheSlots(void) {
    u32 slotIndex;
    u32 freeIndex;
    u32 offset;
    u32 runCount;
    s32 sameTags;

    if (gCacheSlots == 0) {
        return;
    }
    freeIndex = -1;
    for (slotIndex = 0; slotIndex < gCacheSlotCount; slotIndex += gCacheSlots[slotIndex].count) {
        if (gCacheSlots[slotIndex].tag == 0xFFFF) {
            freeIndex = slotIndex;
            break;
        }
    }
    while (slotIndex < gCacheSlotCount) {
        if (gCacheSlots[slotIndex].tag != 0xFFFF && !(gCacheSlots[slotIndex].tag & 0x8000) && freeIndex != -1) {
            runCount = gCacheSlots[slotIndex].count;
            sameTags = 1;
            for (offset = 0; offset < runCount; offset++) {
                if (gCacheSlots[freeIndex + offset].tag != 0xFFFF && gCacheSlots[freeIndex + offset].tag != gCacheSlots[slotIndex + offset].tag) {
                    sameTags = 0;
                }
            }
            if (!sameTags) {
                slotIndex += gCacheSlots[slotIndex].count;
                continue;
            } else {
                copyDoublewords(gCacheSlots[freeIndex].data, gCacheSlots[slotIndex].data, runCount << 8);
                for (offset = 0; offset < runCount; offset++) {
                    gCacheSlots[freeIndex + offset].tag = gCacheSlots[slotIndex + offset].tag;
                    gCacheSlots[freeIndex + offset].count = gCacheSlots[slotIndex + offset].count;
                    gCacheSlots[slotIndex + offset].tag = 0xFFFF;
                    gCacheSlots[slotIndex + offset].count = 0;
                }
                relocateCacheBlock(gCacheSlots[slotIndex].data, (void *) gCacheSlots[freeIndex].data);
                setCacheEntryOwner(&cacheEntries[gCacheSlots[freeIndex].tag], gCacheSlots[freeIndex].data);
                return;
            }
        }
        if (gCacheSlots[slotIndex].tag == 0xFFFF) {
            slotIndex++;
        } else {
            slotIndex += gCacheSlots[slotIndex].count;
        }
    }
}
