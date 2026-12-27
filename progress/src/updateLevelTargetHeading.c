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

f32 sqrtf(f32, f32);                        /* extern */
extern s32 targetDistanceBand;
extern M2C_UNK levelTarget;

/* Stores the level target's heading (degrees, from its x/z offset to the object) and sets the distance band flag. Returns the object's +0x10 sub-record. */
void *updateLevelTargetHeading(void *object) {
    M2C_UNK *target;
    f32 heading;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    target = &levelTarget;
    heading = sqrtf(M2C_FIELD(object, f32 *, 4) - M2C_FIELD(target, f32 *, 0x24), M2C_FIELD(object, f32 *, 0xC) - M2C_FIELD(target, f32 *, 0x2C)) * *(f32 *)0x21ACAC;
    targetDistanceBand = 1;
    M2C_FIELD(target, f32 *, 0x1C) = heading;
    return object + 0x10;
}
