typedef struct { char pad[0x8]; s32 b; char pad2[0xA]; s16 a; } S;
extern char stepperSoundOrigin;
s32 playPositionalSound(s32, void *, s32);
f32 distanceSquared3d(void *, s32);
void releaseEntityObject(void *);
s32 dispatchSlotHandler(s32, s32);

/* Plays the stepper pop sound and releases the stepper when it is close to the sound position and its type is not 0x10. */
void releaseNearbyStepper(S *stepper) {
    s32 b = stepper->b;
    if (stepper->a != 0x10 && distanceSquared3d(&stepperSoundOrigin, b + 0x24) < *(f32 *)0x20B40C && dispatchSlotHandler(6, 0xC) != 0) {
        playPositionalSound(0xD0, &stepperSoundOrigin, 0);
        releaseEntityObject(stepper);
    }
}
