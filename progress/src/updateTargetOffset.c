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

extern M2C_UNK gTargetOffset;

/* Sets gTargetOffset to the target's position minus its anchor point. */ void updateTargetOffset(void *obj) {
    void *anchor;
    void *target;

    target = M2C_FIELD(obj, void **, 8);
    anchor = M2C_FIELD(target, void **, 0x6C);
    M2C_FIELD(&gTargetOffset, f32 *, 0) = (f32) (M2C_FIELD(target, f32 *, 0x24) - M2C_FIELD(anchor, f32 *, 0x10));
    M2C_FIELD(&gTargetOffset, f32 *, 4) = (f32) (M2C_FIELD(target, f32 *, 0x28) - M2C_FIELD(anchor, f32 *, 0x14));
    M2C_FIELD(&gTargetOffset, f32 *, 8) = (f32) (M2C_FIELD(target, f32 *, 0x2C) - M2C_FIELD(anchor, f32 *, 0x18));
}
