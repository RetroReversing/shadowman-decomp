extern s32 gInputFlags;
extern s16 effectMatrices[];
extern s32 effectAnchor[];
void queueEffectRequest(void *, void *, s32, s32, s32, s32);

void func_802C2F30(void) {
    if (gInputFlags & 0x40) {
        if (effectMatrices[2] == 1) {
            queueEffectRequest(effectAnchor, effectMatrices, 0xB, 0xA, 0, 2);
        } else if (effectMatrices[2] == 0) {
            queueEffectRequest(effectAnchor, effectMatrices, 0xA, 0xA, 0, 2);
        } else if (effectMatrices[2] == 4) {
            queueEffectRequest(effectAnchor, effectMatrices, 0x72, 0xA, 0x1E, 2);
        } else {
            queueEffectRequest(effectAnchor, effectMatrices, 0xA, 0xA, 0xA, 2);
        }
    }
}
