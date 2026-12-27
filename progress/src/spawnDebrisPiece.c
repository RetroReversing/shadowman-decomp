f32 randomFloatRange(f32);
void *allocParticle(s32, s32, s32 *);
extern s32 D_80036BE0;
typedef struct
{
  s32 w[3];
} __repair_words3;
typedef struct
{
  u8 pad_0[0x24];
  f32 angleX;
  f32 angleY;
  f32 angleZ;
  f32 spinX;
  f32 spinY;
  f32 spinZ;
  u8 pad_3C[0x10];
  f32 lifetime;
  f32 remaining;
  f32 unk_54;
  u8 pad_58[0x1B];
  s8 state;
} DebrisParticle;
inline static f32 inline_fn()
{
  return *((f32 *) 0x215A0C);
}

/* Allocates one debris particle at origin with random angles and spin, sets its lifetime, and returns it (NULL if none is free). */
void *spawnDebrisPiece(s32 origin)
{
  DebrisParticle *particle;
  f32 angleRangeSrc;
  f32 angleRange;
  f32 spinRange;
  f32 lifetime;

  particle = allocParticle(origin, 0, &D_80036BE0);
  if (particle != NULL)
  {
    angleRangeSrc = *((f32 *) 0x215A08);
    if (1)
    {
      angleRange = angleRangeSrc;
      lifetime = inline_fn();
      particle->state = 0;
      particle->lifetime = lifetime;
      particle->angleX = randomFloatRange(angleRange);
      particle->angleY = randomFloatRange(angleRange);
      spinRange = *((f32 *) 0x215A10);
      particle->angleZ = randomFloatRange(angleRange);
      particle->spinX = randomFloatRange(spinRange);
      particle->spinY = randomFloatRange(spinRange);
      particle->spinZ = randomFloatRange(spinRange);
      *((__repair_words3 *) (((char *) particle) + 0xC)) = *((__repair_words3 *) (((s8 *) particle) + 0x0));
      lifetime = *((f32 *) 0x215A14);
      particle->unk_54 = lifetime;
    }
    particle->remaining = lifetime;
  }
  return particle;
}
