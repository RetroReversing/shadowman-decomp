typedef struct { s32 a; s16 b; } St802C2CC0;
extern u32 gInputFlags;
extern f32 gEffectTime;
extern St802C2CC0 animSlotIndices;
extern u8 levelTarget[];
void queueEffectRequest();

/* While the first input button is held, queues one button effect picked from input combinations and state; button 2 adds a follow-up effect unless a combo is active. */ void queueButtonEffects(void) {
    if (gInputFlags & 1) {
        if ((gInputFlags & 0x24) == 0x24 || (gInputFlags & 0x800000)) {
            queueEffectRequest(levelTarget, &animSlotIndices, 0xA6, 0xA, 0xA, 2);
        } else if ((gInputFlags & 0x28) == 0x28 || (gInputFlags & 0x1000000)) {
            queueEffectRequest(levelTarget, &animSlotIndices, 0xA7, 0xA, 0xA, 2);
        } else if (gEffectTime < *(f32 *)0x2183A0) {
            queueEffectRequest(levelTarget, &animSlotIndices, 8, 0xA, 0x4B, 2);
        } else if (animSlotIndices.b == 0) {
            queueEffectRequest(levelTarget, &animSlotIndices, 2, 0xA, 0, 2);
        } else if (animSlotIndices.b == 1) {
            queueEffectRequest(levelTarget, &animSlotIndices, 3, 0xA, 0, 2);
        } else {
            queueEffectRequest(levelTarget, &animSlotIndices, 4, 0xA, 0x4B, 2);
        }
    }
    if ((gInputFlags & 2) && (gInputFlags & 0x24) != 0x24 && (gInputFlags & 0x28) != 0x28) {
        queueEffectRequest(levelTarget, &animSlotIndices, 9, 0xA, 0x28, 2);
    }
}
