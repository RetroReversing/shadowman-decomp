extern void queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern s32 gInputFlags;
extern u32 cameraTierUpFlag;
extern u8 animSlotIndices[];
extern u8 levelTarget[];

/* In camera mode 3 or higher, queues animation 0x32 on slot 2 of the level target when input flags match the 0x24 pattern in bits 0x64, or when input bit 0x800000 is set. */
void queueCameraInputEffect(void) {
    if (cameraTierUpFlag >= 3) {
        if ((gInputFlags & 0x64) == 0x24) {
            queueEffectRequest(levelTarget, animSlotIndices, 0x32, 0x28, 0x28, 2);
        } else if (gInputFlags & 0x800000) {
            queueEffectRequest(levelTarget, animSlotIndices, 0x32, 0x28, 0x28, 2);
        }
    }
}
