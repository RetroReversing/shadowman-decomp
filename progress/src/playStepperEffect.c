typedef struct { u8 pad[0x1C]; u16 flags; } S75518;
void playPositionalSound(s32, void *, s32);
void func_8022B090(void);
void requestDmaSync(void *);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void spawnSparkBurst(s32);
s32 func_80267AF4();
void func_80268E6C(s32, s32);
void loadSlotEffectParams(s32, s32);
s32 gameFlagIsSet(s32);
void func_802A2388(s32, s32, s32, s32, s32);
void func_802D2B40(s32);
extern s32 D_80030C74, currentLevel, D_800752D0, D_800753E4, D_80075510, D_800755F8;
extern S75518 effectMatrices;
extern s32 levelTarget[], stepperSoundPos[], gMenuState[];
typedef struct { s32 unk0; s32 kind; u8 pad8[0x48]; } KindRow;
typedef struct { u8 pad0[8]; KindRow *rows; } RowOwner;
typedef struct { u8 pad0[8]; RowOwner *owner; u8 padC[0x38]; s32 row; } Shooter;
extern Shooter *currentOwner;

/* Plays the stepper effect sequence for the given mode, unless effect flag 4 is set or a game flag gates it. */ void playStepperEffect(s32 target, s32 mode, s32 variant)
{
    S75518 *effectState;

    requestDmaSync(gMenuState);
    func_8022B090();
    if (D_800752D0) {
        D_800752D0 = 0;
        D_800753E4 = 0;
        D_80030C74 = 1;
    }
    effectState = &effectMatrices;
    if (effectState->flags & 4) {
        return;
    }
    if (gameFlagIsSet(0x8A)) {
        playPositionalSound(0xC0, stepperSoundPos, 0);
        queueEffectRequest(stepperSoundPos - 9, effectState, func_80267AF4(), 0xA, 0x4B, 2);
        func_802D2B40(0x10);
        return;
    }
    func_80268E6C(4, -10000);
    loadSlotEffectParams(0, 0);
    loadSlotEffectParams(1, 0);
    if (D_800755F8) {
        playPositionalSound(0xC3, stepperSoundPos, 0);
        queueEffectRequest(stepperSoundPos - 9, effectState, 0x67, 0xA, 0x78, 2);
        if (mode == 3) {
            func_802A2388(3, target, variant, 0, 0x6E);
        } else {
            func_802A2388(0xA, target, variant, 0, currentLevel ? 0x32A : 0x6E);
        }
        return;
    }
    switch (mode) {
    case 8:
        func_802A2388(8, target, variant, 0, 0x6E);
        queueEffectRequest(levelTarget, effectState, 0xB0, 0xA, 0x4B, 2);
        spawnSparkBurst(D_80075510);
        return;
    case 9:
        playPositionalSound(0xC2, stepperSoundPos, 0);
        func_802A2388(9, target, variant, 0, 0x6E);
        queueEffectRequest(stepperSoundPos - 9, effectState, 0xB2, 0xA, 0x4B, 2);
        return;
    case 3:
        playPositionalSound(0xC1, stepperSoundPos, 0);
        func_802A2388(3, target, variant, 0, 0x6E);
        queueEffectRequest(stepperSoundPos - 9, effectState, 0xB1, 0xA, 0x4B, 2);
        return;
    case 5:
        switch (currentOwner->owner->rows[currentOwner->row].kind) {
        case 1:
            func_802A2388(3, target, variant, 1, 0x6E);
            playPositionalSound(0xC1, stepperSoundPos, 0);
            queueEffectRequest(stepperSoundPos - 9, effectState, 0xB1, 0xA, 0x4B, 2);
            return;
        case 3:
            queueEffectRequest(levelTarget, effectState, func_80267AF4(), 0xA, 0x4B, 2);
            func_802A2388(5, target, variant, 0, 0x6E);
            return;
        default:
            queueEffectRequest(levelTarget, effectState, func_80267AF4(), 0xA, 0x4B, 2);
            func_802A2388(5, target, variant, 0, 0x6E);
            return;
        }
    default:
        playPositionalSound(0xC0, stepperSoundPos, 0);
        func_802A2388(mode, target, variant, 0, 0x6E);
        queueEffectRequest(stepperSoundPos - 9, &effectMatrices, func_80267AF4(), 0xA, 0x4B, 2);
        return;
    }
}
