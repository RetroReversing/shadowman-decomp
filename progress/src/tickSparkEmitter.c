typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct SparkEmitter {
    u8 pad0[0x54];
    f32 life;
    u8 pad58[0x8];
    f32 baseValue;
    u8 pad64[0x4];
    u8 colorA;
    s8 colorB;
    s8 colorC;
    u8 pad6B[0x1];
    s32 matrixIndex;
    u8 pad70[0x2];
    u8 flags;
    s8 count;
} SparkEmitter;

s32 randomInt(void);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 transformPointByMatrix(void *, s32, void *, void *);
s32 spawnSparkParticle(void *, void *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
extern char splashVelocity[];
extern char animSlotIndices[];
extern char D_8007DB88[];

/* Per-frame update for a spark emitter: transforms its origin, resets it on first use, spawns a spark about three frames in five, and fades its life. */
void tickSparkEmitter(SparkEmitter *emitter) {
    f32 velocity[3];
    f32 *ratePtr;
    f32 spread;
    f32 newLife;
    s32 roll;
    u8 flags;
    u8 count;
    f32 base;
    union {
        u32 u;
        f32 f;
    } sparkSize;
    union {
        u32 u;
        f32 f;
    } sparkLife;

    transformPointByMatrix(animSlotIndices, emitter->matrixIndex, splashVelocity, emitter);
    if (emitter->count == 0) {
        emitter->colorA = 0xFF;
        flags = emitter->flags;
        base = *(f32 *)0x21625C;
        emitter->colorB = 0;
        emitter->colorC = 0;
        count = emitter->count;
        do {
            flags |= 4;
        } while (0);
        count += 1;
        emitter->flags = flags;
        emitter->baseValue = base;
        emitter->count = count;
    }
    roll = randomInt();
    ratePtr = (f32 *)(D_8007DB88 + 4);
    if ((roll % 5) >= 3) {
        spread = *(f32 *)0x216260;
        velocity[0] = randomFloatRange(spread);
        velocity[2] = randomFloatRange(spread);
        velocity[1] = randomFloatUpTo(*(f32 *)0x216264) + (*(f32 *)0x216268);
        sparkSize.u = 0x3F733333;
        sparkLife.u = 0x40C00000;
        spawnSparkParticle(emitter, velocity, sparkSize.f, sparkLife.f, *(f32 *)0x21626C, 0x1C, (f32)(randomInt() % 3), 0xFF, 0, 0, 2);
    }
    newLife = emitter->life - *ratePtr;
    emitter->life = newLife;
    if (newLife <= 0.0f) {
        emitter->life = 0.0f;
    }
}
