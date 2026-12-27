typedef struct { int a; int b; } P;
extern s32 gInputFlags;
extern P stepperSoundA;
extern char animSlotIndices[];
extern char levelTarget[];
extern char stepperSoundOrigin[];
extern u8 gSlotParamsLocked;
void releaseSoundEntry(int);
void queueEffectRequest();
void loadSlotEffectParams(int, int);
void playSpiritSound(char *, int);

/* When input flag 0x200 is clear, plays the spirit sound if gSlotParamsLocked is set (releasing the previous stepper sound first), then loads slot effect params and queues the stepper effect request. */ void queueStepperSoundEffects(void) {
    if (!(gInputFlags & 0x200)) {
        if (gSlotParamsLocked != 0) {
            if (stepperSoundA.b != 0) {
                releaseSoundEntry(stepperSoundA.b);
                stepperSoundA.b = 0;
            }
            playSpiritSound(stepperSoundOrigin, 0x23);
        }
        loadSlotEffectParams(1, 0);
        queueEffectRequest(levelTarget, animSlotIndices, 0xED, 0xA, 0x46, 1);
    }
}
