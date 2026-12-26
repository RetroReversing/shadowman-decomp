extern f32 cameraLerpDivisor;
extern char cameraState[];

void func_802D27D0(void) {
    char *b = cameraState;
    *(f32 *)(b + 0x1E8) = *(f32 *)(b + 0x1E8) + (*(f32 *)(b + 0x1F4) - *(f32 *)(b + 0x1E8)) / cameraLerpDivisor;
    *(f32 *)(b + 0x1EC) = *(f32 *)(b + 0x1EC) + (*(f32 *)(b + 0x1F8) - *(f32 *)(b + 0x1EC)) / cameraLerpDivisor;
    *(f32 *)(b + 0x1F0) = *(f32 *)(b + 0x1F0) + (*(f32 *)(b + 0x1FC) - *(f32 *)(b + 0x1F0)) / cameraLerpDivisor;
}
