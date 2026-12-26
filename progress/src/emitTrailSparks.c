#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 randomInt();
s32 memsetBytes();
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 transformPointByMatrix();
s32 spawnEffect(s32, f32 *, f32 *, f32, f32, s32);
s32 spawnSparkle(f32 *, f32 *, f32, f32, s32);
extern u8 D_217D88[];
typedef struct { f32 x, y, z; } F32x3;
/* Emits sparkle and effect particles along a mesh's vertices, trailing them through last frame's positions while the emitter is active; with no mesh, it scatters sparkles around the actor. */ void emitTrailSparks(void *emitter, void *owner, void *actor) {
    u8 *baseVector = D_217D88;
    char scratch[0x10];
    f32 vertexPos[3];
    f32 velocity[3];
    f32 spawnPos[3];
    f32 sizeRand;
    f32 lifetimeRand;
    f32 lifetime;
    f32 damping;
    f32 spread;
    f32 jitter;
    f32 baseSize;
    f32 dy;
    f32 dz;
    f32 dx;
    s32 rnd;
    u32 i;
    void *mesh;
    void *trailBuf;
    void *trail;
    memsetBytes(scratch, 0, 0xC);
    *(F32x3 *)&velocity[0] = *(F32x3 *)baseVector;
    trailBuf = (*(s32 **)((s8 *)emitter + 0x20));
    mesh = (*(s32 **)((s8 *)owner + 0x10C));
    trail = NULL;
    if (trailBuf != NULL) {
        trail = trailBuf;
    }
    i = 0;
    if (mesh != NULL) {
        if ((*(s16 *)((s8 *)mesh + 0x3E)) != 0) {
            jitter = *(f32 *)0x217D94;
            damping = *(f32 *)0x217D98;
            baseSize = *(f32 *)0x217D9C;
            do {
                do { transformPointByMatrix(mesh, i, scratch, vertexPos); } while (0);
                spawnPos[0] = vertexPos[0] + randomFloatRange(jitter);
                spawnPos[1] = vertexPos[1] + randomFloatRange(jitter);
                spawnPos[2] = vertexPos[2] + randomFloatRange(jitter);
                if (((*(u8 *)((s8 *)emitter + 0x16)) == 1) && ((*(s32 **)((s8 *)emitter + 0x20)) != NULL)) {
                    dx = (vertexPos[0] - (*(f32 *)((s8 *)((char *) (trail) + i * 0xC) + 0))) * damping;
                    velocity[0] = dx;
                    dy = (vertexPos[1] - (*(f32 *)((s8 *)((char *) (trail) + i * 0xC) + 4))) * damping;
                    velocity[1] = dy;
                    dz = (vertexPos[2] - (*(f32 *)((s8 *)((char *) (trail) + i * 0xC) + 8))) * damping;
                    vertexPos[0] -= dx;
                    vertexPos[1] -= dy;
                    velocity[2] = dz;
                    vertexPos[2] -= dz;
                    velocity[1] += randomFloatUpTo(*(f32 *)0x217DA0) + *(f32 *)0x217DA4;
                } else {
                    velocity[1] = randomFloatUpTo(*(f32 *)0x217DA8) + *(f32 *)0x217DAC;
                }
                if ((randomInt() % 10) >= 5) {
                    spawnSparkle(vertexPos, velocity, 0.9f, 15.0f, 2);
                } else {
                    sizeRand = randomFloatUpTo(*(f32 *)0x217DB0) + baseSize;
                    spawnEffect(0x2C, vertexPos, velocity, sizeRand, randomFloatUpTo(*(f32 *)0x217DB4) + baseSize, 1);
                }
                if (trail != NULL) {
                    *(F32x3 *)((char *)(((char *) (trail) + i * 0xC)) + 0x0) = *(F32x3 *)&vertexPos[0];
                }
                rnd = randomInt();
                if ((rnd % 10) >= 9) {
                    lifetimeRand = randomFloatUpTo(*(f32 *)0x217DB8) + *(f32 *)0x217DBC;
                    spawnEffect(0x2B, vertexPos, velocity, lifetimeRand, randomFloatUpTo(*(f32 *)0x217DC0) + *(f32 *)0x217DC4, 1);
                }
                i += 1;
            } while (i < (u32) (*(s16 *)((s8 *)mesh + 0x3E)));
        }
    } else {
        f32 zero;
        do { spread = *(f32 *)0x217DC8; } while (0);
        zero = 0.0f;
        vertexPos[2] = zero;
        vertexPos[1] = zero;
        vertexPos[0] = zero;
        do {
            spawnPos[0] = (*(f32 *)((s8 *)actor + 0x24)) + randomFloatRange(spread);
            spawnPos[1] = (*(f32 *)((s8 *)actor + 0x28));
            i += 1;
            spawnPos[2] = (*(f32 *)((s8 *)actor + 0x2C)) + randomFloatRange(spread);
            lifetime = randomFloatUpTo(*(f32 *)0x217DCC) + spread;
            spawnSparkle(vertexPos, velocity, 0.98f, lifetime, (randomInt() % 2) + 1);
        } while (i < 0xAU);
    }
}

