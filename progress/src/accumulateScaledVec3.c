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

extern M2C_UNK D_8007BE68;

/* Adds src * scale to the shared vec3 accumulator at D_8007BE68. */ void accumulateScaledVec3(void *src, f32 scale) {
    M2C_FIELD(&D_8007BE68, f32 *, 0) = (f32) (M2C_FIELD(&D_8007BE68, f32 *, 0) + (M2C_FIELD(src, f32 *, 0) * scale));
    M2C_FIELD(&D_8007BE68, f32 *, 4) = (f32) (M2C_FIELD(&D_8007BE68, f32 *, 4) + (M2C_FIELD(src, f32 *, 4) * scale));
    M2C_FIELD(&D_8007BE68, f32 *, 8) = (f32) (M2C_FIELD(&D_8007BE68, f32 *, 8) + (M2C_FIELD(src, f32 *, 8) * scale));
}
