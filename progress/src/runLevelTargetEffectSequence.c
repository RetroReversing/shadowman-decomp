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

M2C_UNK queueButtonEffects();                            /* extern */
M2C_UNK queueStanceEffects();                            /* extern */
M2C_UNK updateSurfaceContactState();                            /* extern */
M2C_UNK updateEffectAnchorMotion(f32);                         /* extern */
M2C_UNK queueDirectionalEffects();                            /* extern */
M2C_UNK probeSweepLanding();                            /* extern */
M2C_UNK queueLevelTargetEffect();                            /* extern */
M2C_UNK queueScaledLevelEffect();                            /* extern */

/* Runs the level target's effect queues in order for one frame: directional, level target, button, anchor motion, surface contact, scaled, sweep landing, then stance. */ void runLevelTargetEffectSequence(void) {
    queueDirectionalEffects();
    queueLevelTargetEffect();
    queueButtonEffects();
    updateEffectAnchorMotion(*(f32 *)0x218448);
    updateSurfaceContactState();
    queueScaledLevelEffect();
    probeSweepLanding();
    queueStanceEffects();
}
