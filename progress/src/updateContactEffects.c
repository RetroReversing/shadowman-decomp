extern int gInputFlags;
extern int sweepContacts;
extern short D_80044EB0_16[];
extern char animSlotIndices[], levelTarget[];
void queueEffectRequest(void *, void *, int, int, int, int);
void updateStickTiltFromInput(void);
void playStepperSounds(void);
void queueScaledLevelEffect(void);

/* Per-frame: while sweep contacts are active, plays stepper sounds and queues a level-target effect (a different effect when the input flags say so), then runs the follow-up effect updates. */ void updateContactEffects(void) {
    if (sweepContacts != 0 && *(short *)((char *)&sweepContacts + 0x16) != 0) {
        playStepperSounds();
        if ((gInputFlags & 0x28) == 0x28) {
            queueEffectRequest(levelTarget, animSlotIndices, 0x95, 10, 20, 2);
        } else if (gInputFlags & 0x01000000) {
            queueEffectRequest(levelTarget, animSlotIndices, 0x95, 10, 20, 2);
        } else {
            queueEffectRequest(levelTarget, animSlotIndices, 0xBB, 10, 20, 2);
        }
    }
    updateStickTiltFromInput();
    queueScaledLevelEffect();
}
