extern s32 slotObjects[];
extern s16 gTrackedObjects[][16];
extern char animSlotIndices[];
extern char levelTarget[];
s32 queueEffectRequest();
s32 setSlotPlacement();

/* If a tracked object of kind 7 exists, either queues a short effect when that side's slot 5 or 1 already holds kind 7, or places kind 7 in the side's slot. */ void refreshKindSevenSlot(s32 side) {
    s32 index;
    for (index = 0; index < 0x1E; index++) {
        if (gTrackedObjects[index][0] == 7) {
            if (side == 0 && slotObjects[5] == 7) {
                queueEffectRequest(levelTarget, animSlotIndices, -1, 10, 0x28, 0);
            } else if (side == 1 && slotObjects[1] == 7) {
                queueEffectRequest(levelTarget, animSlotIndices, -1, 10, 0x28, side);
            } else {
                setSlotPlacement(7, side);
            }
            return;
        }
    }
}
