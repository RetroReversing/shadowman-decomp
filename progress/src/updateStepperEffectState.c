extern float effectAmountRate;
s32 playPositionalSound();
s32 randomInt();
f32 randomFloatUpTo(f32);
s32 isSphereInBoxList(s32, f32, s32);
f32 distanceSquared3d();
s32 spawnSurfaceEffect(f32, void *, s32, s32);
s32 spawnSparkParticle(void *, void *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
extern char stepperSoundOrigin[];
extern char D_8007DB88[];
inline static float scaleTimeFromOffset(f32 base, f32 offset)
{
  return ((*((f32 *) 0x215ED8)) - base) * offset;
}

/* Runs one stepper effect: a timer counts down, and at zero the state flips. State 0 plays the step sound and arms the next timer; state 1 rolls a random timer, sparks and surface dust while the step cycle runs. The cooldown at +0x10 ticks down every frame. */
void updateStepperEffectState(void *arg0)
{
  f32 baseTime;
  f32 timer;
  f32 newTime;
  f32 offset;
  s8 state;
  timer = (*((f32 *) (((s8 *) arg0) + 0x54))) - effectAmountRate;
  *((f32 *) (((s8 *) arg0) + 0x54)) = timer;
  if (timer <= 0.0f)
  {
    *((f32 *) (((s8 *) arg0) + 0x54)) = 0.0f;
  }
  state = *((s8 *) (((s8 *) arg0) + 0x73));
  if (state == 0)
  {
    if ((*((f32 *) (((s8 *) arg0) + 0x54))) <= (*((f32 *) 0x215ECC)))
    {
      playPositionalSound(0x190, arg0, 0);
      *((s8 *) (((s8 *) arg0) + 0x73)) = 1;
      *((f32 *) (((s8 *) arg0) + 0x54)) = (f32) (*((f32 *) (((s8 *) arg0) + 0xC)));
    }
  }
  else
    if (state == 1)
  {
    if ((*((f32 *) (((s8 *) arg0) + 0x54))) <= (*((f32 *) 0x215ED0)))
    {
      baseTime = *((f32 *) 0x215ED4);
      newTime = randomFloatUpTo(baseTime) + baseTime;
      offset = *((f32 *) (((s8 *) arg0) + 0x5C));
      newTime = scaleTimeFromOffset(offset, newTime);
      *((s8 *) (((s8 *) arg0) + 0x73)) = 0;
      *((f32 *) (((s8 *) arg0) + 0x54)) = newTime;
    }
    else
    {
      if ((!(randomInt() & 1)) && (isSphereInBoxList(arg0, 100.0f, 0) != 0))
      {
        spawnSparkParticle(arg0, ((s8 *) arg0) + 0x18, 0.98f, 16.0f, *((f32 *) 0x215EDC), 0x1C, (f32) (randomInt() % 3), 0xFF, 0xFF, 0xFF, 2);
      }
      if (distanceSquared3d(stepperSoundOrigin, arg0) < (*((f32 *) 0x215EE0)))
      {
        if ((*((f32 *) (((s8 *) arg0) + 0x10))) <= 0.0f)
        {
          spawnSurfaceEffect(*((f32 *) 0x215EE4), arg0, 0, -1);
          *((f32 *) (((s8 *) arg0) + 0x10)) = *((f32 *) 0x215EE8);
        }
      }
    }
  }
  if ((*((f32 *) (((s8 *) arg0) + 0x10))) > 0.0f)
  {
    *((f32 *) (((s8 *) arg0) + 0x10)) -= effectAmountRate;
  }
}
