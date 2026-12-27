s32 shiftCameraTargetOffset(f32, f32, f32);

/* Shifts the camera target by the fixed preset offset (0, 233, 32) stored in ROM. */ void shiftCameraTargetPreset(void) {
    shiftCameraTargetOffset(0.0f, *(f32 *)0x217F38, 32.0f);
}
