typedef struct { u16 id; u16 pad[3]; } Entry8022FFB8;
extern Entry8022FFB8 *cacheSlots;
extern u16 cacheSlotCount;

u32 func_8022FFB8(void) {
    u32 i = 0;
    u32 count = 0;

    while (i < cacheSlotCount) {
        while (i < cacheSlotCount && cacheSlots[i].id != 0xFFFF) {
            i++;
        }
        while (i < cacheSlotCount && cacheSlots[i].id == 0xFFFF) {
            i++;
        }
        i++;
        count++;
    }
    return count;
}
