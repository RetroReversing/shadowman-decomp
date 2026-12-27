extern s32 gInputFlags, gInputPressed, slotObjects[];
extern f32 D_8003AD50;
extern s32 animSlotIndices;
typedef struct { s32 pad[6]; s32 value; } Obj;
extern Obj levelTarget;
void queueAnchorEffects(void);
void updateEffectFloorHeight(void);
s32 isEffectValueOverLowLimit(void);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);

/* Clears the level target and queues move effects for the current input, then sets the global D_8003AD50 from the slot objects that are present. */ void queueMoveEffects(void) {
    f32 slotScale;

    queueAnchorEffects();
    levelTarget.value = 0;
    updateEffectFloorHeight();
    if (gInputFlags & 1) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x24, 0xA, 0x8C, 2);
        return;
    }
    if (gInputPressed & 0x80)
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x28, 0xA, 0x1E, 2);
    if (isEffectValueOverLowLimit() == 0)
        queueEffectRequest(&levelTarget, &animSlotIndices, 0, 0xA, 0x28, 2);
    if ((gInputFlags & 0x24) != 0x24 && !(gInputFlags & 0x800000))
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x23, 0xA, 0x8C, 2);
    if (slotObjects[2]) {
        if (slotObjects[6]) {
            D_8003AD50 = *(f32 *)0x2187D8;
            return;
        }
        slotScale = *(f32 *)0x2187DC;
    } else if (slotObjects[6]) {
        slotScale = *(f32 *)0x2187DC;
    } else {
        slotScale = *(f32 *)0x2187E0;
    }
    D_8003AD50 = slotScale;
}
