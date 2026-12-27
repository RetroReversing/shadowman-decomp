/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK pendingLevel;

/* Moves an effect by its velocity (0x6C, 0x70, 0x74) scaled by the effect rate in effectState (0x14), adding the result to its position (0x54, 0x58, 0x5C). */ void advanceEffectPosition(void *effect) {
    M2C_UNK *effectState;
    effectState = &pendingLevel;
    M2C_FIELD(effect, f32 *, 0x54) = (f32) (M2C_FIELD(effect, f32 *, 0x54) + (M2C_FIELD(effect, f32 *, 0x6C) * M2C_FIELD(effectState, f32 *, 0x14)));
    M2C_FIELD(effect, f32 *, 0x58) = (f32) (M2C_FIELD(effect, f32 *, 0x58) + (M2C_FIELD(effect, f32 *, 0x70) * M2C_FIELD(effectState, f32 *, 0x14)));
    M2C_FIELD(effect, f32 *, 0x5C) = (f32) (M2C_FIELD(effect, f32 *, 0x5C) + (M2C_FIELD(effect, f32 *, 0x74) * M2C_FIELD(effectState, f32 *, 0x14)));
}
