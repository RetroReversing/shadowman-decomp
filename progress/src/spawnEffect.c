s32 effectGetFrameCount(s32);
void *allocParticle(s32, s32, s32 *);
extern s32 D_80036C78;
/* Allocates a particle and starts effect effectId on it: stores the effect id, its frame count, scale, rate and flags, and clears its timer. */ void *spawnEffect(s32 effectId, s32 particleKind, s32 particleArg, f32 scale, f32 rate, s32 flags)
{
  f32 frameCount;
  void *particle;
  particle = allocParticle(particleKind, particleArg, &D_80036C78);
  if (particle != NULL)
  {
    *((s32 *) (((char *) particle) + 0x6C)) = effectId;
    frameCount = (f32) effectGetFrameCount(effectId);
 do { *((f32 *) (((char *) particle) + 0x50)) = frameCount; *((f32 *) (((char *) particle) + 0x54)) = frameCount; *((s32 *) (((char *) particle) + 0x58)) = 0; *((f32 *) (((char *) particle) + 0x4C)) = scale; *((s8 *) (((char *) particle) + 0x72)) = (s8) flags; } while (0);
    *((f32 *) (((char *) particle) + 0x5C)) = rate;
  }
  return particle;
}
