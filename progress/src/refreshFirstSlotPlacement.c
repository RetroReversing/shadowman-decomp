extern s32 slotObjects[];
extern s16 trackedSlots[];
s32 setSlotPlacement();
s32 isTrackedObjectActive();
s32 requestKindEffect();

/* Re-places the tracked kind in slot 0 when the first slot is empty, then places kind 7 there if allowed. */
void refreshFirstSlotPlacement(s32 allowKind7, s32 mode) {
    s32 *slots;
    s16 *tracked;
    s32 firstSlot;
    s32 newFirstSlot;
    if (mode != 1 || trackedSlots[0] != 0) {
        slots = slotObjects;
        firstSlot = slots[1];
        if (firstSlot == -1) {
            tracked = trackedSlots;
            if (isTrackedObjectActive(tracked[4]) != 0) {
                setSlotPlacement(tracked[4], 0);
                requestKindEffect(tracked[4], 0, 0x50);
            }
            newFirstSlot = slots[1];
            if (newFirstSlot == firstSlot && allowKind7 != 0 && slots[5] != 7 && tracked[5] != 7) {
                setSlotPlacement(7, 0);
                requestKindEffect(7, 0, 0x50);
                if (tracked[5] == 7) {
                    tracked[5] = newFirstSlot;
                }
            }
        }
    }
}
