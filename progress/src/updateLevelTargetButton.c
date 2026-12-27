void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void loadSlotEffectParams(s32, s32);
extern s32 gInputPressed;
extern u8 levelTarget[];
extern struct { u8 pad[0x44]; u8 *p; } animSlotIndices;

/* When the button bit (0x200) is held, queues animation 0xFB on slot 1 and sets its scale to 0.9; otherwise loads slot 1's effect parameters. */ void updateLevelTargetButton(void) {
    if (gInputPressed & 0x200) {
        queueEffectRequest(levelTarget, &animSlotIndices, 0xFB, 0xA, 0x32, 1);
        *(f32 *)(animSlotIndices.p + 0x20C) = *(f32 *)0x218844;
    } else {
        loadSlotEffectParams(1, 0);
    }
}
