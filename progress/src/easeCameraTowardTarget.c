extern f32 cameraLerpDivisor;
extern char cameraState[];

/* Moves the camera's current position (offsets 0x1E8, 0x1EC, 0x1F0) a fraction 1/cameraLerpDivisor of the way toward its target (0x1F4, 0x1F8, 0x1FC). */
void easeCameraTowardTarget(void) {
    char *state = cameraState;
    *(f32 *)(state + 0x1E8) = *(f32 *)(state + 0x1E8) + (*(f32 *)(state + 0x1F4) - *(f32 *)(state + 0x1E8)) / cameraLerpDivisor;
    *(f32 *)(state + 0x1EC) = *(f32 *)(state + 0x1EC) + (*(f32 *)(state + 0x1F8) - *(f32 *)(state + 0x1EC)) / cameraLerpDivisor;
    *(f32 *)(state + 0x1F0) = *(f32 *)(state + 0x1F0) + (*(f32 *)(state + 0x1FC) - *(f32 *)(state + 0x1F0)) / cameraLerpDivisor;
}
