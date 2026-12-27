typedef struct {
    char pad0[0x2A];
    s16 unk2A;
} S80075518;

extern s32 gInputFlags, D_800458CC;
extern u16 D_80044E98;
extern S80075518 animSlotIndices;
extern char levelTarget[];
extern u8 stepperSoundActive;
void queueEffectRequest();
void func_80264660(void);
s32 getOverlayStateWord(s32);
void dispatchSlotHandler(s32, s32);
void loadSlotEffectParams(s32, s32);
void updateSlotEffectStart(s32);

/* Queues effect requests for levelTarget based on input flags, a distance check and the effect matrix's timer value. */ /* Queues the target effects for the current input and distance: a hit or miss cue while the input is held, a charge effect once the timer passes its threshold, and a warning when the target is too far. */ void queueTargetEffects(void) {
    if (D_80044E98 & 0x100) {
        if (!(gInputFlags & 0x100)) {
            if ((s32)((*(f32 *)0x21880C - getOverlayStateWord(3) * *(f32 *)0x218808) + *(f32 *)0x218810) < animSlotIndices.unk2A) {
                queueEffectRequest(levelTarget, &animSlotIndices, 0xDA, 0xA, 0, 0);
                func_80264660();
            } else {
                dispatchSlotHandler(4, -0x2710);
            }
        }
    }
    if (gInputFlags & 0x100) {
        updateSlotEffectStart(0);
        if (getOverlayStateWord(4) >= 0x3E9) {
            queueEffectRequest(levelTarget, &animSlotIndices, 0xDD, 0xA, 0x50, 0);
        }
    } else {
        if (stepperSoundActive != 2) {
            loadSlotEffectParams(0, 0);
        }
    }
    if (animSlotIndices.unk2A > D_800458CC && !(gInputFlags & 0x100)) {
        queueEffectRequest(levelTarget, &animSlotIndices, 0xD4, 0xA, 0x96, 0);
    }
}
