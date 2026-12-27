/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK queueEffectRequest(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 isComboWindowOpen();                                /* extern */
M2C_UNK queueStanceEffects();                            /* extern */
M2C_UNK updateSurfaceContactState();                            /* extern */
M2C_UNK queueTargetIdleEffect();                            /* extern */
M2C_UNK updateEffectAnchorMotion(f32);                         /* extern */
M2C_UNK queueLevelTargetEffect();                            /* extern */
M2C_UNK queueScaledLevelEffect();                            /* extern */
extern M2C_UNK animSlotIndices;
extern M2C_UNK levelTarget;

/* Queues this frame's level-target effects: the target, motion, surface and stance effects, then the combo-window effect on slot 2 while a combo window is open. */ void queueLevelTargetCombinedEffects(void) {
    queueLevelTargetEffect();
    queueTargetIdleEffect();
    updateEffectAnchorMotion(*(f32 *)0x218534);
    updateSurfaceContactState();
    queueScaledLevelEffect();
    queueStanceEffects();
    if (isComboWindowOpen() != 0) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x31, 0xA, 0x28, 2);
    }
}
