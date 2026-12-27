/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

void *allocParticle();
extern char D_80036CD0[];

typedef struct {
    u8 pad00[0x50];
    f32 size;
    f32 unk54;
    u8 pad58[8];
    f32 lifetime;
    u8 pad64[4];
    s8 attr0;
    u8 attr1;
    u8 attr2;
    u8 pad6B[7];
    u8 flags;
} SizedParticle;

/* Spawns a particle at pos with the given size, lifetime (the default when zero) and three attribute bytes, and sets flag bit 4. Returns the particle, or NULL if the pool is empty. */
void *spawnSizedParticle(void *pos, f32 size, f32 lifetime, s8 attr0, u8 attr1, u8 attr2) {
    SizedParticle *particle;

    particle = allocParticle(pos, 0, D_80036CD0);
    if (particle != NULL) {
        particle->size = size;
        particle->unk54 = size;
        particle->flags |= 4;
        if (lifetime != 0.0f) {
            particle->lifetime = lifetime;
        } else {
            particle->lifetime = *(f32 *)0x215E30;
        }
        particle->attr0 = attr0;
        particle->attr1 = attr1;
        particle->attr2 = attr2;
    }
    return particle;
}
