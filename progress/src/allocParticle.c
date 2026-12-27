#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern u16 D_8005EA0E;
extern void *activeParticleList;
extern void *freeParticleList;

typedef struct { s32 w[3]; } __repair_words3;
/* Takes a particle from the free list, copies optional spawn position and velocity into it, resets its state, and pushes it onto the active list. Returns the particle, or NULL if the pool is empty. */ void *allocParticle(void *spawnPos, void *spawnVel, s32 kind) {
    void *particle;

    particle = freeParticleList;
    if (particle != NULL) {
        if (spawnPos != NULL) {
            M2C_FIELD(particle, __repair_words3 *, 0) = *(__repair_words3 *)spawnPos;
        }
        if (spawnVel != NULL) {
            M2C_FIELD(particle, __repair_words3 *, 0x18) = *(__repair_words3 *) ((s8 *) spawnVel + 0x0);
        }
        {
            f32 zero = 0.0f;
            f32 negOne = -1.0f;
            M2C_FIELD(particle, s8 *, 0x72) = 0;
            M2C_FIELD(particle, s8 *, 0x73) = 0;
            M2C_FIELD(particle, s8 *, 0x6A) = 0;
            M2C_FIELD(particle, s8 *, 0x69) = 0;
            M2C_FIELD(particle, s8 *, 0x68) = 0;
            M2C_FIELD(particle, s32 *, 0x48) = kind;
            M2C_FIELD(particle, s32 *, 0x44) = 0;
            M2C_FIELD(particle, s32 *, 0x64) = 0;
            M2C_FIELD(particle, f32 *, 0x4C) = zero;
            M2C_FIELD(particle, f32 *, 0x54) = zero;
            M2C_FIELD(particle, f32 *, 0x50) = zero;
            M2C_FIELD(particle, f32 *, 0x58) = negOne;
        }
        M2C_FIELD(particle, u16 *, 0x70) = (u16) D_8005EA0E;
        freeParticleList = M2C_FIELD(particle, void **, 0x3C);
        M2C_FIELD(particle, void **, 0x3C) = (void *) activeParticleList;
        if (activeParticleList != NULL) {
            M2C_FIELD(activeParticleList, void **, 0x40) = particle;
        }
        M2C_FIELD(particle, s32 *, 0x40) = 0;
        activeParticleList = particle;
    }
    return particle;
}
