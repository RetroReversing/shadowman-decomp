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
s32 isEffectValueOverLimit();                                /* extern */
M2C_UNK updateSurfaceContactState();                            /* extern */
M2C_UNK queueLevelTargetEffect();                            /* extern */
M2C_UNK updateLockOnAimYaw();                            /* extern */
extern s32 gInputFlags;
extern M2C_UNK animSlotIndices;
extern M2C_UNK levelTarget;

/* Queues the lock-on target effects for this frame: the aim effect while no combo window is open, the extra effect when the helper reports one, and the idle effect when the stance input bits are not all held. */ void queueLockOnTargetEffects(void) {
    if (isComboWindowOpen() == 0) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x33, 0xA, 0x2D, 2);
    }
    if (isEffectValueOverLimit() != 0) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x23, 0xA, 0x2D, 2);
    }
    queueLevelTargetEffect();
    if (((gInputFlags & 0x28) != 0x28) && !(gInputFlags & 0x01000000)) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0, 0xA, 0x28, 2);
    }
    updateSurfaceContactState();
    updateLockOnAimYaw();
}
