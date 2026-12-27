typedef struct StepperEntity {
    u8 pad00[8];
    u8 *target;
    u8 pad10[0xA];
    s16 state;
} StepperEntity;
extern s32 playPositionalSound(s32, void *, s32);
extern f32 distanceSquared3d(void *, void *);
extern void releaseEntityObject(void *);
extern void dispatchSlotHandler(s32, s32);
extern u16 gEffectFlags;
extern char stepperSoundOrigin[];

/* Stepper arrival check: when the entity is within range of its target and sound is not muted, plays the arrival sound, releases the entity and dispatches slot 9. */
void triggerStepperArrival(StepperEntity *entity) {
    u8 *target = entity->target;
    if (!(gEffectFlags & 4) && entity->state != 0x10 && distanceSquared3d(stepperSoundOrigin, target + 0x24) < *(f32 *)0x20B408) {
        playPositionalSound(0xD0, stepperSoundOrigin, 0);
        releaseEntityObject(entity);
        dispatchSlotHandler(9, 0x28);
    }
}
