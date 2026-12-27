void queueEffectRequest(void *, void *, s32, s32, s32, s32);
s32 isComboWindowOpen();
extern s32 gInputFlags;
extern u16 D_8004541C;
extern char animSlotIndices[];
extern struct { char pad[0x18]; s32 f18; } levelTarget;

/* While the combo window is open, queues the hit-effect requests for the held buttons: the basic effect when D_8004541C is set, then the combo effects for the two input masks. */ void queueComboInputEffects(void) {
    if (isComboWindowOpen() != 0) {
        levelTarget.f18 = 0;
        if (D_8004541C != 0) {
            queueEffectRequest(&levelTarget, animSlotIndices, 0x30, 0xA, 0x28, 2);
        }
        if (((gInputFlags & 0x24) == 0x24) || (gInputFlags & 0x800000)) {
            queueEffectRequest(&levelTarget, animSlotIndices, 0xA2, 0xA, 0x2D, 2);
        }
        if (((gInputFlags & 0x28) == 0x28) || (gInputFlags & 0x01000000)) {
            queueEffectRequest(&levelTarget, animSlotIndices, 0xA3, 0xA, 0x2D, 2);
        }
    }
}
