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

/* Resets a transform block to identity: unit values at offsets 0, 0x10 and 0x20, zeros elsewhere. */ void resetIdentityTransform(void *xform) {
    f32 unitValue;

    unitValue = *(f32 *)0x202490;
    M2C_FIELD(xform, s32 *, 4) = 0;
    M2C_FIELD(xform, s32 *, 8) = 0;
    M2C_FIELD(xform, s32 *, 0x24) = 0;
    M2C_FIELD(xform, s32 *, 0xC) = 0;
    M2C_FIELD(xform, s32 *, 0x14) = 0;
    M2C_FIELD(xform, s32 *, 0x28) = 0;
    M2C_FIELD(xform, s32 *, 0x18) = 0;
    M2C_FIELD(xform, s32 *, 0x1C) = 0;
    M2C_FIELD(xform, s32 *, 0x2C) = 0;
    M2C_FIELD(xform, f32 *, 0) = unitValue;
    M2C_FIELD(xform, f32 *, 0x10) = unitValue;
    M2C_FIELD(xform, f32 *, 0x20) = unitValue;
}
