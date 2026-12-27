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
extern void *freeParticleList;
extern void *activeParticleList;
/* Unlinks a particle from the active list, clears its in-use bit (0x72 bit 2) and pushes it onto the free list. */ void releaseParticle(void *particle) {
    void *next;
    void *prev;
    next = M2C_FIELD(particle, void **, 0x40);
    M2C_FIELD(particle, u8 *, 0x72) &= 0xFB;
    if (next == 0) {
        activeParticleList = M2C_FIELD(particle, void **, 0x3C);
        goto shared_tail;
    } else {
        M2C_FIELD(next, void **, 0x3C) = M2C_FIELD(particle, void **, 0x3C);
    }
shared_tail:
    prev = M2C_FIELD(particle, void **, 0x3C);
    if (prev != 0) {
        M2C_FIELD(prev, void **, 0x40) = M2C_FIELD(particle, void **, 0x40);
    }
    prev = freeParticleList;
    freeParticleList = particle;
    M2C_FIELD(particle, void **, 0x3C) = prev;
}
