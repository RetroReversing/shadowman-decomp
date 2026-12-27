extern void *allocParticle(void *, s32, void *);
extern s32 transformPointByMatrix(s32, s32, void *, void *);
extern u8 splashVelocity[];
extern u8 D_80036D68[];

/* Spawns a splash particle on a model bone. Lifetime goes to 0x50 and 0x54, scaleRaw (read as unsigned) to 0xC, the model to 0x44 and the bone index to 0x6C; the position is the splash velocity transformed by the bone matrix. Returns NULL when there is no model or no free particle. */
void *spawnEffectInstance(f32 lifetime, s32 model, s32 boneIndex, s32 scaleRaw)
{
  f64 scale;
  u8 *particle;
  void *result;
  do { result = NULL; } while (0);
  if (model != 0)
  {
    particle = allocParticle(splashVelocity, 0, D_80036D68);
    if (particle != NULL)
    {
      scale = (f64) scaleRaw;
      *((s32 *) (particle + 0x6C)) = boneIndex;
      *((f32 *) (particle + 0x50)) = lifetime;
      *((f32 *) (particle + 0x54)) = lifetime;
      *((s32 *) (particle + 0x44)) = model;
      if (scaleRaw < 0)
      {
        scale = scale + (*((f64 *) 0x215FC0));
      }
      *((f32 *) (particle + 0xC)) = (f32) scale;
      transformPointByMatrix(model, boneIndex, splashVelocity, particle);
    }
    result = particle;
  }
  return result;
}
