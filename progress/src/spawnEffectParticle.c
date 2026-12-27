typedef struct { s32 w[3]; } Words3;
void *allocParticle(s32, s32, void *);
extern char D_80036C60[];

/* Allocates a particle for an effect, copies its start position and velocity, and sets its scale, lifetime and handle. Returns the particle, or NULL if the pool is empty. */
void *spawnEffectParticle(s32 handle, s32 arg1, s32 spawnPos, s32 spawnVel, Words3 *startPos, Words3 *startVel, f32 scale, f32 lifetime)
{
  Words3 *particle;
  particle = allocParticle(spawnPos, spawnVel, D_80036C60);
  if (particle != NULL)
  {
    *(s32 *)((char *) particle + 0x6C) = handle;
    *(Words3 *)((char *) particle + 0x24) = *startPos;
    *(Words3 *)((char *) particle + 0x30) = *startVel;
    *(f32 *)((char *) particle + 0x4C) = scale;
    *(f32 *)((char *) particle + 0x50) = lifetime;
    *(f32 *)((char *) particle + 0x54) = lifetime;
    *(s8 *)((char *) particle + 0x73) = 0;
    *(s32 *)((char *) particle + 0x58) = 0;
  }
  return particle;
}
