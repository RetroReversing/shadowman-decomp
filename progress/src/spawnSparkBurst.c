s32 playPositionalSound(s32, void *, s32);
s32 randomInt();
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 releaseEntityObject(void *);
s32 spawnEffectParticle(s32, s32, f32 *, f32 *, f32 *, f32 *, f32, f32);
extern s32 D_80075510;
struct Words3
{
  s32 x;
  s32 y;
  s32 z;
};
inline static s32 inline_fn()
{
  return randomInt();
}

/* Plays a spark sound on an emitter and spawns 4-15 randomly jittered particles around its position, then releases obj unless it is the shared entry. */
void spawnSparkBurst(void *obj)
{
  f32 spawnScale[3];
  f32 spawnVel[3];
  f32 spawnOffset[3];
  f32 spawnPos[4];
  f32 temp_fs0;
  f32 temp_fs0_2;
  f32 intensity;
  f32 temp_fs1;
  f32 temp_fs1f;
  f32 temp_fv0;
  s32 kind;
  s32 i;
  s32 count;
  void *emitter;
  int zero;
  emitter = *((void **) (((char *) obj) + 8));
  intensity = (f32) (*((u16 *) (((char *) (*((void **) (((char *) emitter) + 0x64)))) + 0x12)));
  count = (s32) (intensity * (*((f32 *) 0x202C84)));
  if (count >= 0x10)
  {
    count = 0xF;
  }
  if (count < 4)
  {
    count = 4;
  }
  playPositionalSound(0xDF, emitter + 0x24, 0);
  i = 0;
  zero = 0;
  if (count > zero)
  {
    temp_fs1f = *((f32 *) 0x202C88);
    temp_fs1 = *((f32 *) 0x202C8C);
    do
    {
      spawnOffset[0] = randomFloatRange(temp_fs1f);
      temp_fs0 = randomFloatRange(temp_fs1f);
      spawnOffset[1] = temp_fs0 + randomFloatUpTo(*((f32 *) 0x202C90));
      spawnOffset[2] = randomFloatRange(temp_fs1f);
      temp_fv0 = randomFloatRange(*((f32 *) 0x202C94));
      spawnScale[2] = temp_fv0;
      spawnScale[1] = temp_fv0;
      spawnScale[0] = temp_fv0;
      spawnVel[0] = randomFloatRange(temp_fs1);
      spawnVel[1] = randomFloatRange(temp_fs1);
      spawnVel[2] = randomFloatRange(temp_fs1);
      *((struct Words3 *) spawnPos) = *((struct Words3 *) (((s8 *) emitter) + 0x24));
      spawnPos[0] += randomFloatRange(intensity);
      spawnPos[1] += randomFloatRange(intensity);
      spawnPos[2] += randomFloatRange(intensity);
      kind = inline_fn();
      kind -= (kind / 3) * 3;
      i += 1;
      temp_fs0_2 = randomFloatUpTo(*((f32 *) 0x202C98)) + (*((f32 *) 0x202C9C));
      spawnEffectParticle(6, kind, spawnPos, spawnOffset, spawnScale, spawnVel, temp_fs0_2, (f32) ((inline_fn() % 50) + 0x64));
    }
    while (i < count);
  }
  if (obj != D_80075510)
  {
    releaseEntityObject(obj);
  }
}
