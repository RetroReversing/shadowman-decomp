extern void releaseSoundEntry(s32);
extern void setSlotPlacement(s32, s32);
extern void dispatchSlotHandler(s32, s32);
extern void loadSlotEffectParams(s32, s32);
extern void playSpiritSound(void *, s32);
extern void requestKindEffect(s32, s32, s32);
extern s32 slotObjects[];
extern s32 stepperSoundHandles;
extern s32 stepperSoundA;
extern char stepperSoundOrigin[];
extern s16 trackedSlots[];

/* Resets the stepper: stops its sounds, clears its slot, and records trackedId in the tracked slots when slot 1 is occupied. */ void clearStepperState(s16 trackedId) {
    if (stepperSoundA != 0) {
        releaseSoundEntry(stepperSoundA);
        stepperSoundA = 0;
        playSpiritSound(stepperSoundOrigin, 0x23);
    }
    if (stepperSoundHandles != 0) {
        releaseSoundEntry(stepperSoundHandles);
        stepperSoundHandles = 0;
    }
    loadSlotEffectParams(0, 0);
    if (slotObjects[5] != 7) {
        dispatchSlotHandler(4, -0x2710);
    }
    if (slotObjects[1] != -1) {
        trackedSlots[0] = trackedId;
        trackedSlots[4] = ((u16 *)slotObjects)[3];
    }
    setSlotPlacement(-1, 0);
    requestKindEffect(-1, 0, 0x50);
}
