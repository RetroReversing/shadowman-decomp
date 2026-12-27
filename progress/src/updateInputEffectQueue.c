extern s32 gInputFlags;
extern s32 gInputPressed;
extern s32 slotObjects;
extern f32 D_8003AD88;
extern s32 animSlotIndices;
extern s32 levelTarget[];
s32 queueEffectRequest(void *a, void *b, s32 c, s32 d, s32 e, s32 f);
void queueAnchorEffects(void);
void updateEffectFloorHeight(void);
s32 isEffectValueOverLowLimit(void);

typedef struct { s32 v; } S32Field;

/* Per-frame update: clears the target's slot 6, then queues effect requests from the input flags and the slot state. */
void updateInputEffectQueue(void) {
    queueAnchorEffects();
    levelTarget[6] = 0;
    updateEffectFloorHeight();
    if (gInputFlags & 1) {
        queueEffectRequest(levelTarget, &animSlotIndices, 0x24, 0xA, 0x8C, 2);
        return;
    }
    if (gInputPressed & 0x80) {
        queueEffectRequest(levelTarget, &animSlotIndices, 0x28, 0xA, 0x1E, 2);
        *(s32 *)((((S32Field *) ((char *)&animSlotIndices + 0x44))->v) + 0x14C) = 0;
        *(s32 *)((((S32Field *) ((char *)&animSlotIndices + 0x44))->v) + 0x20C) = 0;
    }
    if (isEffectValueOverLowLimit() == 0) {
        queueEffectRequest(levelTarget, &animSlotIndices, 0, 0xA, 0x28, 2);
    }
    if ((gInputFlags & 0x28) != 0x28) {
        if (!(gInputFlags & 0x01000000)) {
            queueEffectRequest(levelTarget, &animSlotIndices, 0x23, 0xA, 0x8C, 2);
        }
    }
    {
        char *slotBase = (char *)&slotObjects;
        f32 blendValue;
        if (*(s32 *)(slotBase + 8) != 0) {
            if (*(s32 *)(slotBase + 0x18) != 0) {
                D_8003AD88 = *(f32 *)0x2187E4;
                return;
            }
            blendValue = *(f32 *)0x2187E8;
        } else {
            if (*(s32 *)(slotBase + 0x18) != 0) {
                blendValue = *(f32 *)0x2187E8;
            } else {
                blendValue = *(f32 *)0x2187EC;
            }
        }
        D_8003AD88 = blendValue;
    }
}
