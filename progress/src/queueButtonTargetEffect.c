void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void loadSlotEffectParams(s32, s32);
extern s32 gInputPressed;
extern u8 levelTarget[];
extern struct { u8 pad[0x44]; u8 *p; } animSlotIndices;

/* When button 0x100 is held, queues effect set 0xF8 on the level target and stores a constant at the slot's +0x14C field; otherwise loads slot 0's effect params. */ /* When button 0x100 is held, queues effect set 0xF8 on the level target and sets a timer; otherwise loads slot 0's effect params. */ void queueButtonTargetEffect(void) {
    if (gInputPressed & 0x100) {
        queueEffectRequest(levelTarget, &animSlotIndices, 0xF8, 0xA, 0x32, 0);
        *(f32 *)(animSlotIndices.p + 0x14C) = *(f32 *)0x218840;
    } else {
        loadSlotEffectParams(0, 0);
    }
}
