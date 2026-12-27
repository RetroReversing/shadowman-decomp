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

s32 buildObjectPoseMatrixAlt(s32, s32, s32);               /* extern */

/* Rebuilds the actor's pose matrix, then scales three of its fields by the actor scale at 0x30 when that scale is not 1.0. */ void applyActorScale(void *actor) {
    f32 scale;

    buildObjectPoseMatrixAlt(actor + 0x18, actor + 0x34, actor + 0x24);
    scale = (*(f32 *)((s8 *)actor + 0x30));
    if (scale != *(f32 *)0x2024B0) {
        (*(f32 *)((s8 *)actor + 0x34)) = (f32) ((*(f32 *)((s8 *)actor + 0x34)) * scale);
        (*(f32 *)((s8 *)actor + 0x44)) = (f32) ((*(f32 *)((s8 *)actor + 0x44)) * ((*(f32 *)((s8 *)actor + 0x30))));
        (*(f32 *)((s8 *)actor + 0x54)) = (f32) ((*(f32 *)((s8 *)actor + 0x54)) * ((*(f32 *)((s8 *)actor + 0x30))));
    }
}
