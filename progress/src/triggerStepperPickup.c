s32 playPositionalSound();
f32 distanceSquared3d();
s32 releaseEntityObject();
s32 countActiveTrackedObjects();
s32 dispatchSlotHandler();
extern u16 gEffectFlags;
extern char stepperSoundOrigin[];

/* When the effect flag allows it and the stepper is within range of the actor (not type 0x10), plays the pickup sound, releases the entity, and dispatches the matching slot handler. */ void triggerStepperPickup(void *entity) {
    char *actor = *(char **)((char *)entity + 8);

    if (!(gEffectFlags & 4) && (*(s16 *)((char *)entity + 0x16) != 0x10) && (distanceSquared3d(stepperSoundOrigin, actor + 0x24) < *(f32 *)0x20B404)) {
        playPositionalSound(0xD0, stepperSoundOrigin, 0);
        releaseEntityObject(entity);
        dispatchSlotHandler(7, countActiveTrackedObjects(2) >= 2 ? 0x28 : 0x14);
    }
}
