typedef struct { u8 pad[0x1C]; u16 flags; } S75518;
void playPositionalSound(s32, void *, s32);
void sendPulseRequest(void);
void requestDmaSync(void *);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void spawnSparkBurst(s32);
s32 pickRandomStepperEffect();
void dispatchSlotHandler(s32, s32);
void loadSlotEffectParams(s32, s32);
s32 gameFlagIsSet(s32);
void beginStepperEffect(s32, s32, s32, s32, s32);
void loadLevelEntry(s32);
extern s32 slotPhase, currentLevel, D_800752D0, activeCameraMode, gSlotState, gLevelTargetReady;
extern S75518 animSlotIndices;
extern s32 levelTarget[], stepperSoundOrigin[], gMenuState[];
typedef struct { s32 unk0; s32 kind; u8 pad8[0x48]; } KindRow;
typedef struct { u8 pad0[8]; KindRow *rows; } RowOwner;
typedef struct { u8 pad0[8]; RowOwner *owner; u8 padC[0x38]; s32 row; } Shooter;
extern Shooter *currentOwner;

/* Plays the stepper effect sequence for the given mode, unless effect flag 4 is set or a game flag gates it. */ void playStepperEffect(s32 target, s32 mode, s32 variant)
{
    S75518 *effectState;

    requestDmaSync(gMenuState);
    sendPulseRequest();
    if (D_800752D0) {
        D_800752D0 = 0;
        activeCameraMode = 0;
        slotPhase = 1;
    }
    effectState = &animSlotIndices;
    if (effectState->flags & 4) {
        return;
    }
    if (gameFlagIsSet(0x8A)) {
        playPositionalSound(0xC0, stepperSoundOrigin, 0);
        queueEffectRequest(stepperSoundOrigin - 9, effectState, pickRandomStepperEffect(), 0xA, 0x4B, 2);
        loadLevelEntry(0x10);
        return;
    }
    dispatchSlotHandler(4, -10000);
    loadSlotEffectParams(0, 0);
    loadSlotEffectParams(1, 0);
    if (gLevelTargetReady) {
        playPositionalSound(0xC3, stepperSoundOrigin, 0);
        queueEffectRequest(stepperSoundOrigin - 9, effectState, 0x67, 0xA, 0x78, 2);
        if (mode == 3) {
            beginStepperEffect(3, target, variant, 0, 0x6E);
        } else {
            beginStepperEffect(0xA, target, variant, 0, currentLevel ? 0x32A : 0x6E);
        }
        return;
    }
    switch (mode) {
    case 8:
        beginStepperEffect(8, target, variant, 0, 0x6E);
        queueEffectRequest(levelTarget, effectState, 0xB0, 0xA, 0x4B, 2);
        spawnSparkBurst(gSlotState);
        return;
    case 9:
        playPositionalSound(0xC2, stepperSoundOrigin, 0);
        beginStepperEffect(9, target, variant, 0, 0x6E);
        queueEffectRequest(stepperSoundOrigin - 9, effectState, 0xB2, 0xA, 0x4B, 2);
        return;
    case 3:
        playPositionalSound(0xC1, stepperSoundOrigin, 0);
        beginStepperEffect(3, target, variant, 0, 0x6E);
        queueEffectRequest(stepperSoundOrigin - 9, effectState, 0xB1, 0xA, 0x4B, 2);
        return;
    case 5:
        switch (currentOwner->owner->rows[currentOwner->row].kind) {
        case 1:
            beginStepperEffect(3, target, variant, 1, 0x6E);
            playPositionalSound(0xC1, stepperSoundOrigin, 0);
            queueEffectRequest(stepperSoundOrigin - 9, effectState, 0xB1, 0xA, 0x4B, 2);
            return;
        case 3:
            queueEffectRequest(levelTarget, effectState, pickRandomStepperEffect(), 0xA, 0x4B, 2);
            beginStepperEffect(5, target, variant, 0, 0x6E);
            return;
        default:
            queueEffectRequest(levelTarget, effectState, pickRandomStepperEffect(), 0xA, 0x4B, 2);
            beginStepperEffect(5, target, variant, 0, 0x6E);
            return;
        }
    default:
        playPositionalSound(0xC0, stepperSoundOrigin, 0);
        beginStepperEffect(mode, target, variant, 0, 0x6E);
        queueEffectRequest(stepperSoundOrigin - 9, &animSlotIndices, pickRandomStepperEffect(), 0xA, 0x4B, 2);
        return;
    }
}
