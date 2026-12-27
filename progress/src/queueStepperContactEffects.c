typedef struct { s32 a; char pad[0x12]; s16 b; } S;
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void updateStickTiltFromInput(void);
void playStepperSounds(void);
void queueScaledLevelEffect(void);
extern s32 gInputFlags;
extern S sweepContacts;
extern s32 animSlotIndices;
extern s32 levelTarget;

/* When the stepper has sweep contacts, plays its sounds and queues a step effect chosen by the held input; then updates the stick-driven values and the scaled level effect. */ void queueStepperContactEffects(void) {
    if (sweepContacts.a != 0 && sweepContacts.b != 0) {
        playStepperSounds();
        if ((gInputFlags & 0x24) == 0x24) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x91, 0xA, 0x14, 2);
        } else if (gInputFlags & 0x800000) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x91, 0xA, 0x14, 2);
        } else {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0xBA, 0xA, 0x14, 2);
        }
    }
    updateStickTiltFromInput();
    queueScaledLevelEffect();
}
