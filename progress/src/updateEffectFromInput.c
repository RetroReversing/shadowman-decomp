typedef struct { u8 pad0[0x1C]; f32 unk1C; u8 pad20[0x28]; f32 unk48; u8 pad4C[0x2C]; f32 unk78; u8 pad7C[0x2C]; f32 unkA8; u8 padAC[0x5C]; f32 unk108; } EffectParts;
typedef struct { s32 unk0; s16 state; u8 pad6[0x3E]; EffectParts *parts; } EffectActor;
typedef struct { u8 pad0[0x1C]; f32 unk1C; } EffectTarget;
extern f32 gLevelTargetMoveScale[];
extern s32 gInputFlags;
extern EffectActor animSlotIndices;
extern EffectTarget levelTarget;
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void queueLevelTargetEffect(void);
void queueButtonEffects(void);
void updateSurfaceContactState(void);
void queueScaledLevelEffect(void);

/* Per-frame effect update driven by the controller input flags: nudges the effect's amount
 * while a direction button is held, queues effect requests for button combinations, eases the
 * effect parts toward their targets, then runs the follow-up effect updates. */
void updateEffectFromInput(void) {
    switch (animSlotIndices.state) {
    case 6:
        levelTarget.unk1C -= gMotionStep * (gLevelTargetMoveScale[0] * *(const f32 *)0x21850C);
        if (!(gInputFlags & 4)) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0, 0xA, 0x4B, 2);
        }
        break;
    case 7:
        levelTarget.unk1C += gMotionStep * (gLevelTargetMoveScale[1] * *(const f32 *)0x218510);
        if (!(gInputFlags & 8)) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0, 0xA, 0x4B, 2);
        }
        break;
    }

    if ((gInputFlags & 0x24) == 0x24 || (gInputFlags & 0x800000)) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0xA6, 0xA, 0x3C, 2);
    } else if ((gInputFlags & 0x28) == 0x28) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0xA7, 0xA, 0x3C, 2);
    }

    if (gInputFlags & 4) {
        animSlotIndices.parts->unk1C += (*(const f32 *)0x218514 - animSlotIndices.parts->unk1C) * *(const f32 *)0x218518;
        animSlotIndices.parts->unkA8 += (*(const f32 *)0x21851C - animSlotIndices.parts->unkA8) * *(const f32 *)0x218518;
        animSlotIndices.parts->unk78 += (*(const f32 *)0x21851C - animSlotIndices.parts->unk78) * *(const f32 *)0x218518;
        animSlotIndices.parts->unk48 += (*(const f32 *)0x21851C - animSlotIndices.parts->unk48) * *(const f32 *)0x218518;
        animSlotIndices.parts->unk108 += (*(const f32 *)0x218520 - animSlotIndices.parts->unk108) * *(const f32 *)0x218518;
    } else if (gInputFlags & 8) {
        animSlotIndices.parts->unk1C += (*(const f32 *)0x218524 - animSlotIndices.parts->unk1C) * *(const f32 *)0x218528;
        animSlotIndices.parts->unkA8 += (*(const f32 *)0x21852C - animSlotIndices.parts->unkA8) * *(const f32 *)0x218528;
        animSlotIndices.parts->unk78 += (*(const f32 *)0x21852C - animSlotIndices.parts->unk78) * *(const f32 *)0x218528;
        animSlotIndices.parts->unk48 += (*(const f32 *)0x21852C - animSlotIndices.parts->unk48) * *(const f32 *)0x218528;
        animSlotIndices.parts->unk108 += (*(const f32 *)0x218530 - animSlotIndices.parts->unk108) * *(const f32 *)0x218528;
    }

    queueLevelTargetEffect();
    queueButtonEffects();
    updateSurfaceContactState();
    queueScaledLevelEffect();
}
