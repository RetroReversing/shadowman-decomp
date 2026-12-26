extern void queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern s32 gInputFlags;
extern u32 cameraMode;
extern u8 effectMatrices[];
extern u8 effectTarget[];
void func_802BA730(void) {
    if (cameraMode >= 3) {
        if ((gInputFlags & 0x68) == 0x28) {
            queueEffectRequest(effectTarget, effectMatrices, 0x33, 0x28, 0x28, 2);
        } else if (gInputFlags & 0x1000000) {
            queueEffectRequest(effectTarget, effectMatrices, 0x33, 0x28, 0x28, 2);
        }
    }
}
