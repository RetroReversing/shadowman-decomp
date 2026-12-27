extern void queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern void updateStickTiltFromInput(void);
extern void queueScaledLevelEffect(void);
typedef struct { s32 a; s32 b; f32 c; } S30E40;
typedef struct { u8 pad[0x10]; f32 f; } S568;
typedef struct { u8 pad[0x2E]; s16 h; } S518;
extern s32 gInputFlags;
extern S30E40 gTargetEffectState;
extern f32 D_800458A8;
extern S518 animSlotIndices;
extern S568 levelTarget;

/* Queues target state effects: resets the counter when the target is idle, queues the low-health and high-count effects, and latches the timer on input 0x80. */ void queueTargetStateEffects(void) {
    if (animSlotIndices.h == 0) {
        gTargetEffectState.a = 0;
    }
    if (levelTarget.f <= 0.0f) {
        if (animSlotIndices.h >= 7) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x93, 0xA, 0x28, 2);
        }
    }
    if (gTargetEffectState.a >= 0x19) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x93, 0xA, 0x4B, 2);
    }
    if (gInputFlags & 0x80) {
        gTargetEffectState.c = D_800458A8;
    }
    updateStickTiltFromInput();
    queueScaledLevelEffect();
}
