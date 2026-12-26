typedef struct { char p0[4]; s16 idx; } S;
extern s32 gInputFlags;
extern S effectMatrices;
extern char effectTarget[];
s32 func_802C7FF4();
s32 queueEffectRequest(void *, void *, s32, s32, s32, s32);

void func_802CB040(void) {
    if ((gInputFlags & 1) && (func_802C7FF4() != 0)) {
        if (effectMatrices.idx == 0x4B) {
            queueEffectRequest(effectTarget, &effectMatrices, 0x47, 0xA, 0x28, 2);
        }
        if (effectMatrices.idx == 0x4C) {
            queueEffectRequest(effectTarget, &effectMatrices, 0x48, 0xA, 0x28, 2);
        }
    }
}
