s32 shiftCameraTargetOffset(f32, f32, f32);
void updateSlotPlacements(s32);
void func_802BA4F8(void) {
    shiftCameraTargetOffset(0.0f, *(f32 *)0x217F3C, 47.0f);
    updateSlotPlacements(1);
}
