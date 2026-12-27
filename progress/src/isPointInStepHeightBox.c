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

s32 classifyStepHeightPoint(f32 *);                           /* extern */

/* Returns 1 when the light's position and radius overlap the step-height probe box, 0 when the point misses it. */ s32 isPointInStepHeightBox(void *light) {
    f32 point[4];

    point[0] = M2C_FIELD(light, f32 *, 4);
    point[1] = M2C_FIELD(light, f32 *, 8);
    point[2] = M2C_FIELD(light, f32 *, 0xC);
    point[3] = M2C_FIELD(light, f32 *, 0x10);
    return (classifyStepHeightPoint(point) & 1) ^ 1;
}
