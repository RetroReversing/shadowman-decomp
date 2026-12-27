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

f32 randomFloatRange(f32);                             /* extern */
f32 randomFloatUpTo(f32);                             /* extern */
M2C_UNK spawnEffect(M2C_UNK, f32 *, M2C_UNK *, f32, f32, s32); /* extern */
M2C_UNK playSweepSlotSound(void *, M2C_UNK);             /* extern */
extern M2C_UNK splashVelocity;
extern M2C_UNK gSweepState;
extern u8 D_8007BD5C;

/* Spawns a splash effect at the sweep state's position plus a random offset when mode is 0, and plays its sound. Clears the object's field 0x30 unless D_8007BD5C is set. */
void spawnSweepSplash(void *effect, s32 mode) {
    M2C_UNK *__base_D_8006A510;
    f32 spawnPos[3];
    f32 posRange;
    f32 startValue;

    if (mode == 0) {
        posRange = *(f32 *)0x2169D4;
        spawnPos[0] = M2C_FIELD((__base_D_8006A510 = &gSweepState), f32 *, 0x80) + randomFloatRange(posRange);
        spawnPos[1] = M2C_FIELD(__base_D_8006A510, f32 *, 0x84) + randomFloatRange(posRange);
        spawnPos[2] = M2C_FIELD(__base_D_8006A510, f32 *, 0x88) + randomFloatRange(posRange);
        startValue = randomFloatUpTo(*(f32 *)0x2169D8) + *(f32 *)0x2169DC;
        spawnEffect(0x3D, spawnPos, &splashVelocity, startValue, randomFloatUpTo(*(f32 *)0x2169E0) + *(f32 *)0x2169E4, 1);
        do { playSweepSlotSound(effect, 2); } while (0);
    }
    if (D_8007BD5C == 0) {
        M2C_FIELD(effect, s32 *, 0x30) = 0;
    }
}
