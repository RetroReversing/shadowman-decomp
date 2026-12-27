void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void loadSlotEffectParams(s32, s32);
extern s32 gInputPressed;
extern u8 levelTarget[];
extern struct { u8 pad[0x44]; u8 *p; } animSlotIndices;

/* While the input bit 0x100 is held, queues animation 0xF2 on slot 0 of the level target and sets its 0.9 blend value; otherwise resets slot 0's effect parameters. */
void updateLevelTargetSlotInput(void) {
    if (gInputPressed & 0x100) {
        queueEffectRequest(levelTarget, &animSlotIndices, 0xF2, 0xA, 0x14, 0);
        *(f32 *)(animSlotIndices.p + 0x14C) = *(f32 *)0x218838;
    } else {
        loadSlotEffectParams(0, 0);
    }
}
