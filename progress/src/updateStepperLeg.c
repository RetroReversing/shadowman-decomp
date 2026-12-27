s32 queuePointEffect(void *, s32, s32);
s32 playPositionalSound(s32, s32 *, s32, void *);
s32 releaseSoundEntry(void);
extern s32 stepperSoundOrigin;

typedef struct { s32 w0, w1, w2; } Words3;

/* Runs the stepper leg cycle: holds at the start, waits for a step trigger, then lowers the leg over 0x190 frames with a step sound. */ void updateStepperLeg(void *owner) {
    s32 frames;
    s32 nextFrames;
    s32 toggled;
    s32 holdFrames;
    u8 *actor;
    u8 *stepper;
    u8 *temp;
    s32 *unusedPtr;

    actor = *(u8 **)((u8 *)owner + 8);
    stepper = *(u8 **)(actor + 0x6C);
    *(Words3 *)(stepper + 0x10) = *(Words3 *)(actor + 0x24);
    switch (*(s32 *)stepper) {
    case 0:
        *(Words3 *)(stepper + 4) = *(Words3 *)(actor + 0x24);
        *(s32 *)(stepper + 0x20) = 0;
        *(s32 *)stepper = 1;
        return;
    case 1:
        holdFrames = 0;
        if (*(s16 *)(actor + 0x7A) == 1) {
            toggled = *(s32 *)(stepper + 0x20) ^ 1;
            *(s32 *)(stepper + 0x20) = toggled;
            if (toggled == 0) {
                holdFrames = 0x190;
            }
            *(s32 *)(stepper + 0x1C) = holdFrames;
            *(s32 *)stepper = 2;
            *(s16 *)(actor + 0x7A) = 0;
            playPositionalSound(-1, &stepperSoundOrigin, 0, actor);
            *(s32 *)(stepper + 0x24) = queuePointEffect(actor + 0x24, 0x7F, 0x1BD);
        }
        return;
    case 2:
        if (*(s32 *)(stepper + 0x20) == 0) {
            frames = *(s32 *)(stepper + 0x1C);
            frames = frames - 1;
            *(s32 *)(stepper + 0x1C) = frames;
            *(f32 *)(actor + 0x24) = *(f32 *)(stepper + 4) + (f32)((frames * 0x47B) / 400);
            if (*(s32 *)(stepper + 0x1C) != 0) {
                return;
            }
            *(s32 *)stepper = 1;
            frames = *(s32 *)(stepper + 0x24);
            if (frames != 0) {
                releaseSoundEntry();
                *(s32 *)(stepper + 0x24) = 0;
            }
        } else {
            nextFrames = *(s32 *)(stepper + 0x1C) + 1;
            *(s32 *)(stepper + 0x1C) = nextFrames;
            *(f32 *)(actor + 0x24) = *(f32 *)(stepper + 4) + (f32)((nextFrames * 0x47B) / 400);
            if (*(s32 *)(stepper + 0x1C) == 0x190) {
                *(s32 *)stepper = 1;
                frames = *(s32 *)(stepper + 0x24);
                if (frames != 0) {
                    releaseSoundEntry();
                    *(s32 *)(stepper + 0x24) = 0;
                }
            }
        }
        break;
    }
}
