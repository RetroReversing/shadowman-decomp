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

void *allocParticle(void *spawnPos, void *spawnVel, s32 kind);
extern char D_80036CB0[];

/* Allocates a particle at spawnPos, marks it with flag bit 8, and sets its
 * two limit floats (+0x50, +0x54) to 200. Returns NULL if the pool is empty. */
void *spawnParticleWithLimits(s32 spawnPos)
{
    f32 limit;
    void *particle;

    particle = allocParticle((void *)spawnPos, 0, D_80036CB0);
    if (particle != NULL) {
        limit = *(f32 *)0x216068;
        M2C_FIELD(particle, u8 *, 0x72) |= 8;
        M2C_FIELD(particle, f32 *, 0x54) = limit;
        M2C_FIELD(particle, f32 *, 0x50) = limit;
    }
    return particle;
}
