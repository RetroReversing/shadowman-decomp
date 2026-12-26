extern void queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern s32 gInputFlags;
extern u32 cameraMode;
extern u8 effectMatrices[];
extern u8 effectTarget[];
void func_802BA6BC(void) {
    if (cameraMode >= 3) {
        if ((gInputFlags & 0x64) == 0x24) {
            queueEffectRequest(effectTarget, effectMatrices, 0x32, 0x28, 0x28, 2);
        } else if (gInputFlags & 0x800000) {
            queueEffectRequest(effectTarget, effectMatrices, 0x32, 0x28, 0x28, 2);
        }
    }
}
