/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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
M2C_UNK probeSweepLanding();                            /* extern */
M2C_UNK queueLevelTargetEffect();                            /* extern */
M2C_UNK queueScaledLevelEffect();                            /* extern */

/* Per-frame update: queues the level-target, button, stance and scaled effects, then updates anchor motion, surface contact and sweep landing. */ void updateTargetEffectsFrame(void) {
    queueLevelTargetEffect();
    queueButtonEffects();
    updateEffectAnchorMotion(*(f32 *)0x2186E8);
    updateSurfaceContactState();
    queueScaledLevelEffect();
    probeSweepLanding();
    queueStanceEffects();
}
