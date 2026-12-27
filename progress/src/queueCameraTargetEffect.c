extern void queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern s32 gInputFlags;
extern u32 cameraTierUpFlag;
extern u8 animSlotIndices[];
extern u8 levelTarget[];
/* In camera modes 3 and up, queues the target effect when the input matches the attack pattern or the 0x1000000 button is held. */ void queueCameraTargetEffect(void) {
    if (cameraTierUpFlag >= 3) {
        if ((gInputFlags & 0x68) == 0x28) {
            queueEffectRequest(levelTarget, animSlotIndices, 0x33, 0x28, 0x28, 2);
        } else if (gInputFlags & 0x1000000) {
            queueEffectRequest(levelTarget, animSlotIndices, 0x33, 0x28, 0x28, 2);
        }
    }
}
