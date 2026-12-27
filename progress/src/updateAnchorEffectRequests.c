extern s32 gInputFlags;
extern s32 slotObjects[];
extern f32 D_8003AD20;
extern s32 animSlotIndices;
extern s32 levelTarget;
extern s32 D_80075580;
extern f32 D_2187C0, D_2187C4, D_2187C8, D_2187CC, D_2187D0, D_2187D4;
void queueAnchorEffects(void);
void updateEffectAnchorMotion(f32);
void updateEffectFloorHeight(void);
s32 isEffectValueOverLowLimit(void);
void queueEffectRequest(s32 *, s32 *, s32, s32, s32, s32);

/* Refreshes the effect anchor each frame: picks its height and speed from which
   player slots are occupied, moves it, then queues the anchor's effect requests. */
void updateAnchorEffectRequests(void) {
    f32 anchorY;
    queueAnchorEffects();
    if (slotObjects[2] != 0) {
        if (slotObjects[6] != 0) anchorY = *(f32 *)0x2187C0;
        else anchorY = *(f32 *)0x2187C4;
    } else {
        if (slotObjects[6] != 0) anchorY = *(f32 *)0x2187C4;
        else anchorY = *(f32 *)0x2187C8;
    }
    updateEffectAnchorMotion(anchorY);
    D_80075580 = 0;
    if (slotObjects[2] != 0) {
        f32 targetA;
        if (slotObjects[6] != 0) targetA = *(f32 *)0x2187CC;
        else targetA = *(f32 *)0x2187D0;
        D_8003AD20 = targetA;
    } else {
        f32 targetB;
        if (slotObjects[6] != 0) targetB = *(f32 *)0x2187D0;
        else targetB = *(f32 *)0x2187D4;
        D_8003AD20 = targetB;
    }
    updateEffectFloorHeight();
    if ((gInputFlags & 2) == 0)
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x23, 0xA, 0x8C, 2);
    if (isEffectValueOverLowLimit() == 0)
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x31, 0xA, 0x28, 2);
}
