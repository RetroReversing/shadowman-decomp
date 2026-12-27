f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 spawnEffect(s32, f32 *, s32 *, f32, f32, s32);
s32 spawnParticleAt(f32 *, s32 *, f32, f32);
s32 playSweepSlotSound(void *, s32);
s32 runSweepHandler(void *, void *);
s32 playSweepHitSound(void *);
s32 findSweepTableValue(u8);
s32 updateSweepHitState(void *, void *, void *);
extern s32 splashVelocity;
extern s32 D_80036DE4;
extern s32 gSweepState;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} ParticlePosition;
extern ParticlePosition lastContactPos;
inline static char *inline_fn(void *arg0)
{
  return (char *) arg0;
}

/* Spawns impact particle bursts for an actor, with the effect set chosen by mode (0 and 1 for the two hit kinds, 2 for the sweep impact); mode 1 may also set the actor's flag. */ void spawnImpactEffects(void *arg0, s32 arg1, void *arg2)
{
  f32 sp18[3];
  ParticlePosition sp28;
  f32 temp_fs0;
  f32 temp_fs0_10;
  f32 temp_fs0_2;
  f32 temp_fs0_3;
  f32 temp_fs0_4;
  f32 temp_fs0_5;
  f32 temp_fs0_6;
  f32 temp_fs0_7;
  f32 temp_fs0_8;
  f32 temp_fs0_9;
  f32 temp_fs0f;
  f32 temp_fs0f_2;
  f32 temp_fs0f_3;
  f32 temp_fs1;
  f32 temp_fs1_2;
  f32 temp_fs1f;
  f32 temp_fs1f_2;
  f32 temp_fs2;
  f32 temp_fs2_2;
  void *temp_a1;
  void *temp_s0;
  if (arg1 == 1)
  {
    temp_a1 = *((s32 **) (((char *) arg2) + 8));
    temp_s0 = *((s32 **) (inline_fn(temp_a1) + 0x6C));
    updateSweepHitState(temp_s0, temp_a1, arg0);
    if (findSweepTableValue(*((u8 *) (((char *) temp_s0) + 0x40))) != 2)
    {
      do
      {
        do
        {
          do
          {
            {
              temp_fs0 = *((f32 *) 0x216868);
            }
          }
          while (0);
        }
        while (0);
      }
      while (0);
      sp28 = lastContactPos;
      sp28.x += randomFloatRange(temp_fs0);
      sp28.y += randomFloatRange(temp_fs0);
      sp28.z += randomFloatRange(temp_fs0);
      temp_fs0f = randomFloatUpTo(*((f32 *) 0x21686C)) + (*((f32 *) 0x216870));
      temp_fs0_2 = *((f32 *) 0x216874);
      spawnParticleAt(&sp28, &splashVelocity, temp_fs0f, randomFloatUpTo(temp_fs0_2) + temp_fs0_2);
    }
    else
    {
      do
      {
        temp_fs0_3 = *((f32 *) 0x216878); sp28 = lastContactPos;
      }
      while (0);
      sp28.x += randomFloatRange(temp_fs0_3);
      sp28.y += randomFloatRange(temp_fs0_3);
      sp28.z += randomFloatRange(temp_fs0_3);
      temp_fs0_4 = randomFloatUpTo(*((f32 *) 0x21687C)) + (*((f32 *) 0x216880));
      spawnEffect(0x2D, &sp28, &splashVelocity, temp_fs0_4, randomFloatUpTo(*((f32 *) 0x216884)) + (*((f32 *) 0x216888)), 1);
    }
    playSweepSlotSound(arg0, 5);
    *((s32 *) (inline_fn(arg0) + 0x30)) = 0;
    return;
  }
  if (arg1 == 2)
  {
    temp_fs0_5 = *((f32 *) 0x21688C);
    runSweepHandler(arg0, arg2);
    temp_fs0f = randomFloatRange(temp_fs0_5);
    sp18[0] = (*((f32 *) (inline_fn(&gSweepState) + 0x80))) + temp_fs0f;
    sp18[1] = (*((f32 *) (inline_fn(&gSweepState) + 0x84))) + randomFloatRange(temp_fs0_5);
    sp18[2] = (*((f32 *) (inline_fn(&gSweepState) + 0x88))) + randomFloatRange(temp_fs0_5);
    temp_fs2 = *((f32 *) 0x216890);
    temp_fs0_6 = randomFloatUpTo(temp_fs2) + (temp_fs1f = *((f32 *) 0x216898));
    temp_fs1 = *((f32 *) 0x216894);
    spawnEffect(3, sp18, &D_80036DE4, temp_fs0_6, randomFloatUpTo(temp_fs1) + (temp_fs0f_2 = *((f32 *) 0x21689C)), 1);
    temp_fs0_7 = randomFloatUpTo(temp_fs2) + temp_fs1f;
    {
      spawnEffect(0x34, sp18, &D_80036DE4, temp_fs0_7, randomFloatUpTo(temp_fs1) + temp_fs0f_2, 3);
    }
    *((s32 *) (((char *) arg0) + 0x30)) = 0;
    return;
  }
  if (arg1 == 0)
  {
    temp_fs0_8 = *((f32 *) 0x2168A0);
    temp_fs0f = randomFloatRange(temp_fs0_8);
    sp18[0] = (*((f32 *) (inline_fn(&gSweepState) + 0x80))) + temp_fs0f;
    sp18[1] = (*((f32 *) (inline_fn(&gSweepState) + 0x84))) + randomFloatRange(temp_fs0_8);
    sp18[2] = (*((f32 *) (inline_fn(&gSweepState) + 0x88))) + randomFloatRange(temp_fs0_8);
    temp_fs2_2 = *((f32 *) 0x2168A4);
    temp_fs0_9 = randomFloatUpTo(temp_fs2_2) + (temp_fs1f_2 = *((f32 *) 0x2168AC));
    temp_fs1_2 = *((f32 *) 0x2168A8);
    spawnEffect(3, sp18, &D_80036DE4, temp_fs0_9, randomFloatUpTo(temp_fs1_2) + (temp_fs0f_3 = *((f32 *) 0x2168B0)), 1);
    temp_fs0_10 = randomFloatUpTo(temp_fs2_2) + temp_fs1f_2;
    {
      spawnEffect(0x34, sp18, &D_80036DE4, temp_fs0_10, randomFloatUpTo(temp_fs1_2) + temp_fs0f_3, 3);
    }
    if (!((*((u8 *) (inline_fn(arg0) + 0x50))) & 4))
    {
      playSweepHitSound(arg0);
      *((u8 *) (((char *) arg0) + 0x50)) = (u8) ((*((u8 *) (((char *) arg0) + 0x50))) | 4);
    }
    *((s32 *) (inline_fn(arg0) + 0x30)) = 0;
  }
}

