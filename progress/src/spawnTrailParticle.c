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

M2C_UNK transformPointByMatrix(M2C_UNK *, s32, void *, void *); /* extern */
void *allocParticle(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK splashVelocity;
extern M2C_UNK D_80036D60;
extern M2C_UNK animSlotIndices;

typedef struct { s32 w[3]; } __repair_words3;
/* Spawns a trail particle from the pool: its anchor is basePos, its offset localPos is transformed by effect matrix matrixIndex into the particle's position, and it starts with trailSize in both size fields. */ void *spawnTrailParticle(void *basePos, void *localPos, s32 matrixIndex) {
    f32 trailSize;
    void *particle;

    particle = allocParticle(&splashVelocity, 0, &D_80036D60);
    if (particle != NULL) {
        trailSize = *(f32 *)0x2160CC;
        M2C_FIELD(particle, s32 *, 0x6C) = matrixIndex;
        M2C_FIELD(particle, s8 *, 0x73) = 0;
        M2C_FIELD(particle, __repair_words3 *, 0xC) = *(__repair_words3 *) ((s8 *) localPos + 0x0);
        M2C_FIELD(particle, f32 *, 0x50) = trailSize;
        M2C_FIELD(particle, f32 *, 0x54) = trailSize;
        M2C_FIELD(particle, __repair_words3 *, 0x18) = *(__repair_words3 *) ((s8 *) basePos + 0x0);
        transformPointByMatrix(&animSlotIndices, M2C_FIELD(particle, s32 *, 0x6C), particle + 0xC, particle);
    }
    return particle;
}
