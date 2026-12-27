typedef struct StepperEffect { char pad[8]; char *target; char pad2[0xA]; s16 state; } StepperEffect;
extern s32 playPositionalSound(s32, void *, s32);
extern f32 distanceSquared3d(void *, void *);
extern void releaseEntityObject(void *);
extern void dispatchSlotHandler(s32, s32);
extern u16 gEffectFlags;
extern char stepperSoundOrigin[];
extern f32 D_20B400;

/* Checks a stepper against the player: while it is still active (state != 0x10) and flag bit 4 is clear, and the target is inside the trigger distance, plays the stepper sound, releases the stepper and dispatches slot 1. */
void updateStepperTrigger(StepperEffect *stepper) {
    char *target = stepper->target;
    if (stepper->state != 0x10 && !(gEffectFlags & 4) && distanceSquared3d(stepperSoundOrigin, target + 0x24) < *(f32 *)0x20B400) {
        playPositionalSound(0xE4, stepperSoundOrigin, 0);
        releaseEntityObject(stepper);
        dispatchSlotHandler(1, 0x1F4);
    }
}
