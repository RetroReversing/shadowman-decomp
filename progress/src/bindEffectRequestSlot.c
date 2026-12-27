extern char gEffectRequestMap[];
extern char effectRequestSlots[];

/* Looks up key in the 6-entry effect request map (key, slot index pairs). On a hit, stores the request's word at +8 into that request slot with its +0xC cleared, and returns 1; otherwise returns 0. */ u32 bindEffectRequestSlot(s32 key, void *request) {
    char *entry;
    char *slots;
    s32 slotIndex;
    s32 prevSlotIndex;
    u32 count;
    u32 found;
    char *slot;

    found = 0;
    slotIndex = -1;
    count = found;
    prevSlotIndex = slotIndex;
    slots = effectRequestSlots;
    entry = gEffectRequestMap;
    for (;;) {
        if (slotIndex == prevSlotIndex) {
            count += 1;
            if (*(s32 *)entry == key) {
                found = 1;
                slotIndex = *(s32 *)(entry + 4);
                slot = (void *) (((slotIndex * 0x14)) + (s32) slots);
                *(s32 *)(slot + 8) = *(s32 *)((char *)request + 8);
                *(s32 *)(slot + 0xC) = 0;
            }
            entry += 8;
            if (count < 6U) {
                continue;
            }
        }
        break;
    }
    return found;
}
