typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad0[0x54]; f32 unk54; f32 unk58; } Particle;
typedef struct { s32 kind; s32 state; u8 pad8[0x10]; f32 amount; } EffectState;
s32 randomInt(void);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void transformPointByMatrix(void *, u32, void *, Vec3f *);
void spawnEffect(s32, Vec3f *, Vec3f *, f32, f32, s32);
Particle *spawnParticle(Vec3f *, Vec3f *, s32);
void spawnSparkle(Vec3f *, Vec3f *, f32, f32, s32);
extern u8 effectSourcePoints[];
extern u32 effectBoneIndices[];
extern s32 effectParticleIds[];
extern u8 effectMatrices[];
extern s16 effectCount;
extern EffectState effectState;
extern s32 effectMode;
extern f32 effectDensity;
extern f32 effectAmountRate;

/* Per-frame effect emitter: picks a spawn pattern from effectMode, spawns sparks or particles at bone or source points, and ramps effectState.amount up to 100. */
void updateEffectSpawns(void)
{
  Vec3f offset;
  Vec3f origin;
  Vec3f velocity;
  u32 count;
  u32 index;
  s32 effectId;
  f32 scale;
  Particle *particle;

  switch (effectMode)
  {
    case 3:
    case 9:
      count = effectDensity * 0.22f;
      for (index = 0; index < count; index++)
      {
        transformPointByMatrix(effectMatrices, effectBoneIndices[index], effectSourcePoints, &origin);
        offset = origin;
        offset.x += randomFloatRange(15.0f);
        offset.y += randomFloatRange(15.0f);
        offset.z += randomFloatRange(15.0f);
        velocity.x = velocity.z = 0.0f;
        velocity.y = randomFloatUpTo(2.0f) + 0.5f;
        if (randomInt() % 10 >= 5)
        {
          spawnSparkle(&origin, &velocity, 0.9f, 15.0f, 2);
        }
        else
        {
          effectId = 0xF;
          if (effectState.kind == 1) effectId = 0x2C;
          scale = randomFloatUpTo(4.0f) + 0.2f;
          spawnEffect(effectId, &origin, &velocity, scale, randomFloatUpTo(0.6f) + 0.2f, 1);
        }
        if (randomInt() % 10 >= 9)
        {
          if (effectState.kind == 1)
          {
            scale = randomFloatUpTo(8.0f) + 1.4f;
            spawnEffect(0x2B, &origin, &velocity, scale, randomFloatUpTo(0.4f) + 0.1f, 1);
          }
          else
          {
            scale = randomFloatUpTo(8.0f) + 1.4f;
            spawnEffect(3, &origin, &velocity, scale, randomFloatUpTo(0.4f) + 0.1f, 1);
          }
        }
      }
      break;
    case 0xA:
      count = effectCount;
      for (index = 0; index < count; index++)
      {
        if (randomFloatUpTo(10.0f) > 9.0f)
        {
          transformPointByMatrix(effectMatrices, index, effectSourcePoints, &origin);
          offset = origin;
          offset.x += randomFloatRange(15.0f);
          offset.y += randomFloatRange(15.0f);
          offset.z += randomFloatRange(15.0f);
          velocity.x = velocity.z = 0.0f;
          velocity.y = randomFloatUpTo(2.0f) + 0.5f;
          particle = spawnParticle(&origin, &velocity, effectParticleIds[0]);
          if (particle != NULL)
          {
            particle->unk58 = 0.0f;
            particle->unk54 = 30.0f;
          }
        }
      }
      break;
    default:
      return;
  }
  if (effectState.amount < 100.0f) effectState.amount += effectAmountRate;
  if (effectState.amount > 100.0f) effectState.amount = 100.0f;
}
