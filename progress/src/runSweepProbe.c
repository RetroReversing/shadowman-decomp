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

M2C_UNK forEachTargetPoint(M2C_UNK *);                   /* extern */
extern M2C_UNK D_2363A0;
extern M2C_UNK sweepNormalY;
extern s32 D_8005EA58;

/* Stores the sweep probe's position and radius in the sweep globals, then runs the probe over the target points. */ s32 runSweepProbe(s32 probePos, s32 probeRadius) {
    D_8005EA58 = probePos;
    M2C_FIELD(&sweepNormalY, s32 *, 4) = probeRadius;
    forEachTargetPoint(&D_2363A0);
    return 1;
}
