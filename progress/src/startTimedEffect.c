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

M2C_UNK playTableSound(void *, M2C_UNK);             /* extern */
M2C_UNK updateEffectAnchor();                            /* extern */
extern f32 effectTime;

/* Updates the effect's anchor, advances the global effect clock by a fixed step, stores the new time in the effect at +0x88 and plays sound 0x24. */ void startTimedEffect(void *effect) {
    f32 newTime;

    updateEffectAnchor(effect);
    newTime = effectTime + *(f32 *)0x216860;
    effectTime = newTime;
    M2C_FIELD(effect, f32 *, 0x88) = newTime;
    playTableSound(effect, 0x24);
}
