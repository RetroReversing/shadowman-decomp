typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;

typedef struct SparkEmitter {
    u8 pad0[0x54];
    f32 life;
    u8 pad58[0x8];
    f32 baseValue;
    u8 pad64[0x4];
    u8 colorA;
    u8 colorB;
    u8 colorC;
    u8 pad6B[0x1];
    s32 matrixIndex;
    u8 pad70[0x2];
    u8 flags;
    s8 count;
} SparkEmitter;

s32 randomInt();
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 transformPointByMatrix(s32 *, s32, s32 *, void *);
s32 spawnSparkParticle(void *, f32 *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
extern s32 splashVelocity;
extern s32 animSlotIndices;
extern f32 effectAmountRate;

/* Per-frame update for a drip emitter: moves its origin, resets it on first use, spawns a spark with a downward velocity every frame, and fades its life. */
void tickDripEmitter(SparkEmitter *emitter)
{
    f32 velocity[3];
    f32 spread;
    f32 newLife;
    u8 flags;
    u8 count;
    f32 baseValue;

    transformPointByMatrix(&animSlotIndices, emitter->matrixIndex, &splashVelocity, emitter);
    if (emitter->count == 0)
    {
        emitter->colorB = 0xFF;
        flags = emitter->flags;
        baseValue = *((f32 *) 0x216270);
        count = emitter->count;
        emitter->colorA = 0;
        emitter->colorC = 0;
        do {
            flags |= 4;
            count++;
            emitter->flags = flags;
        } while (0);
        emitter->baseValue = baseValue;
        emitter->count = count;
    }
    spread = *((f32 *) 0x216274);
    velocity[0] = randomFloatRange(spread);
    velocity[2] = randomFloatRange(spread);
    velocity[1] = -(randomFloatUpTo(*((f32 *) 0x216278)) + (*((f32 *) 0x21627C)));
    spawnSparkParticle(emitter, velocity, 0.95f, 6.0f, *((f32 *) 0x216280), 0x1C, (f32) (randomInt() % 3), 0, 0xFF, 0, 2);
    newLife = emitter->life - effectAmountRate;
    emitter->life = newLife;
    if (newLife <= 0.0f)
    {
        emitter->life = 0.0f;
    }
}
