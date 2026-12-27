typedef struct { char pad[4]; void *f4; } Ent0;
void *queuePointEffect();
void loadSlotEffectParams();
s32 queueEffectRequest();
extern Ent0 stepperPointEffect;
extern s32 gInputFlags;
extern char stepperSoundOrigin[];
extern char levelTarget[];
extern char animSlotIndices[];
extern s16 D_00216C56;

/* Creates the stepper point effect on first use, then queues the stepper effect unless input flag 0x200 is set. */ void updateStepperEffect(void) {
    if (stepperPointEffect.f4 == 0) {
        stepperPointEffect.f4 = queuePointEffect(stepperSoundOrigin, 0x7F, D_00216C56);
    }
    loadSlotEffectParams(1, 1);
    if (!(gInputFlags & 0x200)) {
        queueEffectRequest(levelTarget, animSlotIndices, 0x107, 0xA, 0x78, 1);
        loadSlotEffectParams(1, 0);
    }
}
