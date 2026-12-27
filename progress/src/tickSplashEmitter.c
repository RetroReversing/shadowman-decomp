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

s32 randomInt();
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 transformPointByMatrix(s32 *, s32, s32 *, void *);
s32 spawnSparkParticle(void *, f32 *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
extern s32 splashVelocity;
extern s32 animSlotIndices;
extern s32 D_8007DB88;

/* Per-frame update for a splash emitter: moves its origin, resets it on first use, spawns a spark every frame, and fades its life. */
void tickSplashEmitter(SparkEmitter *emitter)
{
  f32 velocity[3];
  f32 spread;
  f32 sparkLife;
  f32 newLife;
  u8 flags;
  f32 baseValue;
  u8 count;

  transformPointByMatrix(&animSlotIndices, emitter->matrixIndex, &splashVelocity, emitter);
  if (emitter->count == 0)
  {
    do {
      emitter->colorA = 0xFF;
      flags = emitter->flags;
      baseValue = *((f32 *) 0x216230);
      count = emitter->count;
      emitter->colorB = 0;
    } while (0);
    emitter->colorC = 0;
    flags = flags | 4;
    count = count + 1;
    emitter->flags = flags;
    emitter->baseValue = baseValue;
    emitter->count = count;
  }
  spread = *((f32 *) 0x216234);
  velocity[0] = randomFloatRange(spread);
  velocity[1] = randomFloatUpTo(*((f32 *) 0x216238)) + (*((f32 *) 0x21623C));
  velocity[2] = randomFloatRange(spread);
  sparkLife = randomFloatUpTo(*((f32 *) 0x216240)) + (*((f32 *) 0x216244));
  spawnSparkParticle(emitter, velocity, 0.95f, 8.0f, sparkLife, 0x1C, (f32) (randomInt() % 3), 0xFF, 0, 0, 2);
  newLife = (emitter->life) - (*((f32 *) (((char *) (&D_8007DB88)) + 4)));
  emitter->life = newLife;
  if (newLife <= 0.0f)
  {
    emitter->life = 0.0f;
  }
}
