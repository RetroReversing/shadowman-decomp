#define V (*(f32 *)(D_8007BDA8 + 4))
s32 playPositionalSound();
s32 queueEffectRequest();
s32 func_80268390();
s32 getOverlayStateWord();
extern char gLevelInfo[];
extern s32 gInputFlags;
extern s32 currentLevel;
extern char animSlotIndices[];
extern char levelTarget[];
extern char stepperSoundOrigin[];
extern char D_8007BDA8[];

/* Plays the stepper's movement sounds and queues its effect request, choosing the sound and effect from the stepper's position and the level's flags. */ void playStepperSounds(void) {
    char *levelTable;
    s32 sfxId;
    s32 effectId;
    f32 *stepperPosPtr;
    f32 stepperPos;

    if (V < *(f32 *)0x2186CC) {
        stepperPosPtr = D_8007BDA8 + 4;
        levelTable = gLevelInfo;
        if ((*(s16 *)((s8 *)((currentLevel * 0x34) + levelTable) + 8)) == 0) {
            func_80268390((s32) (fabsf(V + *(f32 *)0x2186D0) * *(f32 *)0x2186D4));
            playPositionalSound(0x112, stepperSoundOrigin, 0);
            playPositionalSound(-1, stepperSoundOrigin, 0);
            if (getOverlayStateWord(1) <= 0) {
                effectId = 0x4E;
                queueEffectRequest(stepperSoundOrigin - 0x24, animSlotIndices, effectId, 0xA, 0, 2);
            } else {
                effectId = 0x4D;
                queueEffectRequest(stepperSoundOrigin - 0x24, animSlotIndices, effectId, 0xA, 0, 2);
            }
            return;
        }
    }
    stepperPosPtr = D_8007BDA8 + 4;
    stepperPos = *stepperPosPtr;
    sfxId = -1;
    if ((stepperPos < *(f32 *)0x2186D8) || (sfxId = 0xC5, (stepperPos < *(f32 *)0x2186DC))) {
        playPositionalSound(sfxId, stepperSoundOrigin, 0);
    }
    if (gInputFlags & 1) {
        queueEffectRequest(levelTarget, animSlotIndices, 0x1E, 0xA, 0, 2);
    } else {
        queueEffectRequest(levelTarget, animSlotIndices, 0x13, 0xA, 0, 2);
    }
    if (V < *(f32 *)0x2186E0) {
        playPositionalSound(0x112, stepperSoundOrigin, 0);
    }
}
