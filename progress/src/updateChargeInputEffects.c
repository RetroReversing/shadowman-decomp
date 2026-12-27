typedef struct {
    u8 pad[0x2C];
    s16 unk2C;
} S80075518;

s32 getOverlayStateWord(s32);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void func_8026467C(void);
void dispatchSlotHandler(s32, s32);
void updateSlotEffectStart(s32);
void loadSlotEffectParams(s32, s32);
extern s32 gInputFlags;
extern u16 D_80044E98;
extern s32 D_800458CC;
extern S80075518 animSlotIndices;
extern u8 levelTarget[];
extern u8 gSlotParamsLocked;

/* Queues charge-button effects: a press fires a release effect or resets the charge; holding the button queues a hold effect; letting go queues a charge-ready effect when the charge is high enough. */ void updateChargeInputEffects(void) {
    if ((D_80044E98 & 0x200) && !(gInputFlags & 0x200)) {
        if ((s32) ((*(f32 *)0x218818 - ((f32) getOverlayStateWord(3) * *(f32 *)0x218814)) + *(f32 *)0x21881C) < animSlotIndices.unk2C) {
            queueEffectRequest(levelTarget, &animSlotIndices, 0xCE, 0xA, 0, 1);
            func_8026467C();
        } else {
            dispatchSlotHandler(4, -10000);
        }
    }
    if (gInputFlags & 0x200) {
        updateSlotEffectStart(1);
        if (getOverlayStateWord(4) > 1000) {
            queueEffectRequest(levelTarget, &animSlotIndices, 0xD1, 0xA, 0x50, 1);
        }
    } else {
        if (gSlotParamsLocked != 2) {
            loadSlotEffectParams(1, 0);
        }
    }
    if (animSlotIndices.unk2C > D_800458CC && !(gInputFlags & 0x200)) {
        queueEffectRequest(levelTarget, &animSlotIndices, 0xC8, 0xA, 0x96, 1);
    }
}
