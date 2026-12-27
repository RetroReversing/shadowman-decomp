extern s32 gCacheSlots;
extern u16 gCacheSlotCount;

/* Counts cache slots and returns the count shifted left 8: free slots when mode's low byte is 0, otherwise slots with the used bit set. */ s32 countCacheSlots(s32 mode) {
    s32 count = 0;
    s32 index;
    u16 *slot;

    if (!(mode & 0xFF)) {
        index = gCacheSlotCount;
        index -= 1;
        if (index != 0) {
            slot = (u16 *)(index * 8 + gCacheSlots);
            do {
                if (*slot == 0xFFFF) {
                    count += 1;
                }
                slot -= 4;
                index--;
            } while (index != 0);
        }
        goto done;
    }
    index = gCacheSlotCount;
    index -= 1;
    if (index != 0) {
        slot = (u16 *)(index * 8 + gCacheSlots);
        do {
            if (*slot != 0xFFFF && (*slot & 0x8000)) {
                do { count += 1; } while (0);
            }
            slot -= 4;
            index--;
        } while (index != 0);
    }
done:
    return count << 8;
}
