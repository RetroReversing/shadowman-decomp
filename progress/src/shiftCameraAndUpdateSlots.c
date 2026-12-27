s32 shiftCameraTargetOffset(f32, f32, f32);
void updateSlotPlacements(s32);
/* Shifts the camera target by a fixed offset, then refreshes the slot placements for phase 1. */ void shiftCameraAndUpdateSlots(void) {
    shiftCameraTargetOffset(0.0f, *(f32 *)0x217F3C, 47.0f);
    updateSlotPlacements(1);
}
