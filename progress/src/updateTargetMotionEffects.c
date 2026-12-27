typedef struct { f32 x, y, z; } Vec3_30D8;
typedef struct { u8 pad0[0x10]; f32 unk10; u8 pad14[0x10]; Vec3_30D8 pos; } Rec68_30D8;
typedef struct { u8 pad0[0x40C]; s32 unk40C; s32 unk410; } Sub_30D8;
typedef struct { u8 pad0[0x2E]; s16 unk2E; Sub_30D8 *unk30; } Rec18_30D8;
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern s16 sweepContactsActive;
extern f32 D_80045418;
extern u16 D_8004541C;
extern s32 D_800458B0;
extern f32 gMotionStep;
extern Rec18_30D8 animSlotIndices;
extern Rec68_30D8 levelTarget;
extern Vec3_30D8 effectAnchorPos;
extern Vec3_30D8 D_8007BED8;

/* Queues the target's landing and motion effects: a splash when the target drops to the threshold height, and a trail effect when it has moved away from its last effect anchor. */
void updateTargetMotionEffects(void) {
    f32 deltaX;
    f32 deltaY;
    f32 deltaZ;

    if (sweepContactsActive == 0) {
        if (levelTarget.unk10 <= *(f32 *)0x2183BC) {
            animSlotIndices.unk30->unk410 = 0;
            animSlotIndices.unk30->unk40C = 0;
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x12, 0xA, 0x28, 2);
        }
        if (D_8004541C != 0 && animSlotIndices.unk2E >= 0x29) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0, 0xA, 0x28, 2);
            D_800458B0 = 2;
            D_8007BED8 = levelTarget.pos;
        }
    } else if (animSlotIndices.unk2E >= 0x29 || D_80045418 > *(f32 *)0x2183C0) {
        deltaX = effectAnchorPos.x - levelTarget.pos.x;
        deltaY = effectAnchorPos.y - levelTarget.pos.y;
        deltaZ = effectAnchorPos.z - levelTarget.pos.z;
        if (deltaX * deltaX + deltaY * deltaY + deltaZ * deltaZ < gMotionStep * *(f32 *)0x2183C4) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0, 0xA, 0x28, 2);
            D_800458B0 = 2;
            D_8007BED8 = levelTarget.pos;
        }
    }
}
