extern s32 gInputFlags;
extern s32 D_8003AE38;
extern char animSlotIndices[];
extern struct { char pad[0x18]; f32 f18; } levelTarget;
void queueEffectRequest(void *, void *, int, int, int, int);
void func_802CC388(int);
void queueLevelTargetFallbackEffect(void);
void updateEffectMotionFromInput(f32);
extern s32 gLevelTargetReady;

/* When no input button is held, nudges the target's scroll position toward its reference by a step each frame, then updates the motion effects and queues the extra effect for the 0x80 input. */ void updateTargetScrollEffects(void) {
    if (!(gInputFlags & 3)) {
        s32 scrollSteps = (s32)(levelTarget.f18 - *(f32 *)0x21873C);
        if (scrollSteps >= 4) {
            levelTarget.f18 = levelTarget.f18 - *(f32 *)0x218740;
        } else if (scrollSteps < -3) {
            levelTarget.f18 = levelTarget.f18 + *(f32 *)0x218744;
        }
        *(f32 *)&D_8003AE38 = *(f32 *)0x218748;
    } else {
        D_8003AE38 = 0;
    }
    updateEffectMotionFromInput(*(f32 *)0x21874C);
    if (gLevelTargetReady == 0) {
        queueLevelTargetFallbackEffect();
    }
    if (gInputFlags & 0x80) {
        queueEffectRequest(&levelTarget, animSlotIndices, 0x2B, 0xA, 0x28, 2);
    }
    func_802CC388(0x10);
}
