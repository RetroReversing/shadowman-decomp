extern s16 D_80075F5A;
extern s32 slotObjects[];
extern s16 trackedSlots[];
s32 setSlotPlacement();
s32 isTrackedObjectActive();
s32 requestKindEffect();

/* Places the tracked slot and, when allowed, falls back to slot 7 for the current phase, requesting the kind effect for each placement. */
void updateSlotPlacement(s32 allowFallback, s32 phase) {
    s32 *objs;
    s16 *slots;
    s32 before;
    s32 after;
    if (phase != 1 || D_80075F5A != 0) {
        objs = slotObjects;
        before = objs[5];
        if (before == -1) {
            slots = trackedSlots;
            if (isTrackedObjectActive(slots[5]) != 0) {
                setSlotPlacement(slots[5], 1);
                requestKindEffect(slots[5], 1, 0x50);
            }
            after = objs[5];
            if (after == before && allowFallback != 0 && objs[1] != 7 && slots[4] != 7) {
                setSlotPlacement(7, 1);
                requestKindEffect(7, 1, 0x50);
                if (slots[4] == 7) {
                    slots[4] = after;
                }
            }
        }
    }
}
