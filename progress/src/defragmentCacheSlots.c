typedef struct {
    u16 tag;
    u16 count;
    s32 data;
} Slot802300F8;
typedef struct {
    u8 pad[0x20];
} Tex802300F8;

extern Tex802300F8 *cacheEntries;
extern Slot802300F8 *cacheSlots;
extern u16 cacheSlotCount;

void func_80103480(s32, s32, s32);
void func_80230048(s32, void *);
void func_8022F7D0(void *, s32);

/* Compacts the cache: finds the first free slot and moves one later run of slots that fits there, copying its data and updating the entry it points to; returns after one move. */ void defragmentCacheSlots(void) {
    u32 slotIndex;
    u32 freeIndex;
    u32 offset;
    u32 runCount;
    s32 sameTags;

    if (cacheSlots == 0) {
        return;
    }
    freeIndex = -1;
    for (slotIndex = 0; slotIndex < cacheSlotCount; slotIndex += cacheSlots[slotIndex].count) {
        if (cacheSlots[slotIndex].tag == 0xFFFF) {
            freeIndex = slotIndex;
            break;
        }
    }
    while (slotIndex < cacheSlotCount) {
        if (cacheSlots[slotIndex].tag != 0xFFFF && !(cacheSlots[slotIndex].tag & 0x8000) && freeIndex != -1) {
            runCount = cacheSlots[slotIndex].count;
            sameTags = 1;
            for (offset = 0; offset < runCount; offset++) {
                if (cacheSlots[freeIndex + offset].tag != 0xFFFF && cacheSlots[freeIndex + offset].tag != cacheSlots[slotIndex + offset].tag) {
                    sameTags = 0;
                }
            }
            if (!sameTags) {
                slotIndex += cacheSlots[slotIndex].count;
                continue;
            } else {
                func_80103480(cacheSlots[freeIndex].data, cacheSlots[slotIndex].data, runCount << 8);
                for (offset = 0; offset < runCount; offset++) {
                    cacheSlots[freeIndex + offset].tag = cacheSlots[slotIndex + offset].tag;
                    cacheSlots[freeIndex + offset].count = cacheSlots[slotIndex + offset].count;
                    cacheSlots[slotIndex + offset].tag = 0xFFFF;
                    cacheSlots[slotIndex + offset].count = 0;
                }
                func_80230048(cacheSlots[slotIndex].data, (void *) cacheSlots[freeIndex].data);
                func_8022F7D0(&cacheEntries[cacheSlots[freeIndex].tag], cacheSlots[freeIndex].data);
                return;
            }
        }
        if (cacheSlots[slotIndex].tag == 0xFFFF) {
            slotIndex++;
        } else {
            slotIndex += cacheSlots[slotIndex].count;
        }
    }
}
