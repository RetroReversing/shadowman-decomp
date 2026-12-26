extern s16 effectMatrices[];
extern s8 levelTarget[];
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void func_802C2CC0(void);
void func_802C2F30(void);
void updateSurfaceContactState(void);
void func_802C3BC0(void);
void queueLevelTargetEffect(void);
s32 func_802C43C0(void);
void func_802CC190(void);

void func_802C45B8(void) {
    if (effectMatrices[0] != -1 && (((u16 *)((s8 *)*(s32 *)&effectMatrices[0x18] + effectMatrices[0] * 0x38))[2] & 2)) {
        queueEffectRequest(levelTarget, effectMatrices, 0x5E, 0xA, 0x28, 2);
    }
    if (effectMatrices[1] != -1 && (((u16 *)((s8 *)*(s32 *)&effectMatrices[0x18] + effectMatrices[1] * 0x38))[2] & 2)) {
        queueEffectRequest(levelTarget, effectMatrices, 0x5E, 0xA, 0x28, 2);
    }
    if (effectMatrices[0x17] >= 0xC9 && func_802C43C0() != 0) {
        queueEffectRequest(levelTarget, effectMatrices, 1, 0xA, 0x96, 2);
    }
    func_802C2CC0();
    func_802C3BC0();
    func_802C2F30();
    queueLevelTargetEffect();
    updateSurfaceContactState();
    func_802CC190();
}
