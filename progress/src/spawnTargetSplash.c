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

M2C_UNK setEffectMode(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK buildRotationMatrixFromAngles(M2C_UNK *, M2C_UNK *);        /* extern */
void *allocParticle(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK spawnKeyedParticle(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, f32); /* extern */
extern M2C_UNK splashVelocity;
extern M2C_UNK D_80036BB8;
extern M2C_UNK D_80036BC4;
extern M2C_UNK D_80036D00;
extern M2C_UNK levelTarget;

/* Spawns the splash at the level target: a keyed burst of particles, then one more particle with a 70-frame mode that gets a fixed starting value. */ void spawnTargetSplash(void) {
    char rotationMatrix[0x30];
    f32 startValue;
    void *particle;

    buildRotationMatrixFromAngles(&splashVelocity, rotationMatrix);
    spawnKeyedParticle(&levelTarget, &splashVelocity, &splashVelocity, &D_80036BB8, &splashVelocity, &D_80036BC4, *(f32 *)0x216150);
    particle = allocParticle(&levelTarget, 0, &D_80036D00);
    if (particle != NULL) {
        setEffectMode(1, 0x46, 0xFF, 0xFF, 0xFF);
        startValue = *(f32 *)0x216154;
        M2C_FIELD(particle, s8 *, 0x73) = 0;
        M2C_FIELD(particle, f32 *, 0x54) = startValue;
        M2C_FIELD(particle, f32 *, 0x50) = startValue;
    }
}
