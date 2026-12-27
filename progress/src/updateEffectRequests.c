extern s32 gInputFlags;
extern s32 gTargetEffectState;
extern f32 stickTiltY;
extern f32 D_800458A8;
extern s32 gFragDecaySteps;
extern char sweepContacts[];
extern char animSlotIndices[];
extern char levelTarget[];
s32 queueEffectRequest();
s32 updateStickTiltFromInput();
s32 func_802C744C();

/* Per-frame update of the effect requests driven by the effect matrices, level target and sweep contacts, then the input-driven scale step. */
void updateEffectRequests(void) {
    char *matrices;
    char *contacts;
    matrices = animSlotIndices;
    if (*(s16 *)(matrices + 0x2e) == 0) gTargetEffectState = 0;
    {
        char *target = levelTarget;
        if (*(f32 *)(target + 0x10) <= *(f32 *)0x218540) {
            if (*(s16 *)(matrices + 0x2e) >= 7)
                queueEffectRequest(levelTarget,animSlotIndices,0x12,0xA,0x28,2);
        }
    }
    if (gTargetEffectState >= 0x19)
        queueEffectRequest(levelTarget,animSlotIndices,0x12,0xA,0x4B,2);
    contacts = sweepContacts;
    if (*(s32 *)(contacts+0x420) != 0 && *(s16 *)(contacts+0x436) != 0) {
        char *target = levelTarget;
        if (*(f32 *)(target+0x10) > 0.0f) *(f32 *)(target+0x10)=0.0f;
        queueEffectRequest(levelTarget,animSlotIndices,0x12,0xA,0x4B,2);
    }
    if (gInputFlags & 0x80) {
        if (gFragDecaySteps >= 3)
            stickTiltY = D_800458A8 * *(f32 *)0x218544;
        else
            stickTiltY = D_800458A8;
    }
    updateStickTiltFromInput();
}
