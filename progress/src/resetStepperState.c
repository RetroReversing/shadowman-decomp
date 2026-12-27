extern void releaseSoundEntry(s32);
extern void setSlotPlacement(s32, s32);
extern void dispatchSlotHandler(s32, s32);
extern void loadSlotEffectParams(s32, s32);
extern void playSpiritSound(void *, s32);
extern void requestKindEffect(s32, s32, s32);
typedef struct { s32 a; s32 b; } P2;
extern P2 stepperSoundA;
extern P2 stepperSoundHandles;
typedef struct { s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; u16 g; u16 h; } P3;
extern P3 slotObjects;
typedef struct { s16 a; s16 b; s16 c; s16 d; s16 e; s16 f; } P4;
extern P4 trackedSlots;
extern char stepperSoundOrigin;

/**
 * Resets stepper sound handles and slot tracking state
 */
void resetStepperState(s16 trackedSlotId) {
    if (stepperSoundA.b != 0) {
        releaseSoundEntry(stepperSoundA.b);
        stepperSoundA.b = 0;
        playSpiritSound(&stepperSoundOrigin, 0x23);
    }
    if (stepperSoundHandles.b != 0) {
        releaseSoundEntry(stepperSoundHandles.b);
        stepperSoundHandles.b = 0;
    }
    loadSlotEffectParams(1, 0);
    if (slotObjects.b != 7) {
        dispatchSlotHandler(4, -0x2710);
    }
    if (slotObjects.f != -1) {
        trackedSlots.b = trackedSlotId;
        trackedSlots.f = *(u16 *)((char *)&slotObjects + 0x16);
    }
    setSlotPlacement(-1, 1);
    requestKindEffect(-1, 1, 0x50);
}
