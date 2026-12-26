s32 queuePointEffect(void *, s32, s32);
s32 releaseSoundEntry(s32);
s32 setYRotationMatrix(f32);
s32 recordFragmentImpact(void *, s32);
extern s32 gRotationMatrix;
inline static char *inline_fn(void *arg0)
{
  return (char *) arg0;
}

inline static char *inline_fn2()
{
  return inline_fn(&gRotationMatrix) + 0;
}

inline static f32 inline_fn23()
{
  return *((f32 *) 0x202EDC);
}

/* Updates one falling debris fragment: launches it when first triggered, moves it under gravity, and records an impact when it reaches the ground. */
void updateFragment(void *emitter)
{
  f32 velocity[3];
  f32 delta[3];
  s32 impactKind;
  f32 groundHeight;
  f32 velZ;
  f32 velZ2;
  f32 velY;
  f32 velY2;
  f32 rotY;
  f32 heightBefore;
  f32 newHeight;
  f32 rotX2;
  f32 rotX;
  s32 phase;
  void *state;
  void *fragment;
  void *stateOffset;
  fragment = *((s32 **) (inline_fn(emitter) + 8));
  state = *((s32 **) (inline_fn(fragment) + 0x6C));
  if (((u32) ((*((u16 *) (inline_fn(fragment) + 0x7A))) - 1)) < 2U)
  {
    *((s32 *) (inline_fn(state) + 0)) = 1;
    if (((s16) (*((u16 *) (inline_fn(fragment) + 0x7A)))) == 1)
    {
      *((s32 *) (inline_fn(state) + 8)) = -1;
    }
    else
    {
      *((s32 *) (inline_fn(state) + 8)) = 1;
    }
    velY = inline_fn23();
    *((f32 *) (inline_fn(state) + 4)) = *((f32 *) ((f32 *) 0x202ED8));
    velocity[0] = 0.0f;
    velocity[1] = 0;
    velocity[2] = -(((*((f32 *) (inline_fn(state) + 4))) - velY) * ((f32) (*((s32 *) (inline_fn(state) + 8)))));
    setYRotationMatrix(*((f32 *) (inline_fn(fragment) + 0x1C)));
    velY = *((f32 *) (inline_fn(velocity) + 4));
    velZ = *((f32 *) (inline_fn(velocity) + 8));
    rotX = ((velocity[0] * (*((f32 *) inline_fn2()))) + (velY * (*((f32 *) (inline_fn(&gRotationMatrix) + 4))))) + (velZ * (*((f32 *) (inline_fn(&gRotationMatrix) + 8))));
    rotY = ((velocity[0] * (*((f32 *) (inline_fn(&gRotationMatrix) + 0xC)))) + (velY * (*((f32 *) (inline_fn(&gRotationMatrix) + 0x10))))) + (velZ * (*((f32 *) (inline_fn(&gRotationMatrix) + 0x14))));
    delta[0] = rotX;
    delta[1] = rotY;
    delta[2] = ((velocity[0] * (*((f32 *) (inline_fn(&gRotationMatrix) + 0x18)))) + (velY * (*((f32 *) (inline_fn(&gRotationMatrix) + 0x1C))))) + (velZ * (*((f32 *) (inline_fn(&gRotationMatrix) + 0x20))));
    do
    {
      *((f32 *) (inline_fn(fragment) + 0x24)) = (f32) ((*((f32 *) (inline_fn(fragment) + 0x24))) + rotX);
    }
    while (0);
    *((f32 *) (inline_fn(fragment) + 0x28)) = (f32) ((*((f32 *) (inline_fn(fragment) + 0x28))) + delta[1]);
    *((f32 *) (inline_fn(fragment) + 0x2C)) = (f32) ((*((f32 *) (inline_fn(fragment) + 0x2C))) + delta[2]);
    *((u16 *) (inline_fn(fragment) + 0x7A)) = 0U;
  }
  phase = *((s32 *) (inline_fn(state) + 0));
  if (((u32) (phase - 2)) < 2U)
  {
    heightBefore = *((f32 *) (inline_fn(state) + 4));
    if ((*((f32 *) 0x202EE0)) < heightBefore)
    {
      if (phase == 2)
      {
        *((s32 *) (inline_fn(state) + 0)) = 3;
        if ((*((u8 *) (inline_fn(*((s32 **) (inline_fn(emitter) + 0xC))) + 0x28))) == 1)
        {
          *((s32 *) (inline_fn(state) + 0x20)) = queuePointEffect(fragment + 0x24, 0x7F, 0xED);
        }
        else
        {
          *((s32 *) (inline_fn(state) + 0x20)) = queuePointEffect(fragment + 0x24, 0x7F, 0xF4);
        }
      }
      newHeight = (*((f32 *) (inline_fn(state) + 4))) + (2.0f * gFragVelocityScale);
      groundHeight = *((f32 *) 0x202EE4);
      *((f32 *) (inline_fn(state) + 4)) = newHeight;
      if (groundHeight < newHeight)
      {
        releaseSoundEntry(*((s32 *) (inline_fn(state) + 0x20)));
        *((s32 *) (inline_fn(state) + 0)) = 1;
        *((s32 *) (inline_fn(state) + 0x20)) = 0;
        *((f32 *) (inline_fn(state) + 4)) = groundHeight;
        if ((*((s32 *) (inline_fn(state) + 8))) == (-1))
        {
          stateOffset = state + 0xC;
          impactKind = 1;
        }
        else
        {
          stateOffset = state + 0xC;
          impactKind = 2;
        }
        recordFragmentImpact(stateOffset, impactKind);
      }
      velocity[0] = 0.0f;
      velocity[1] = 0;
      velocity[2] = -(((*((f32 *) (inline_fn(state) + 4))) - (*((f32 *) 0x202EE8))) * ((f32) (*((s32 *) (inline_fn(state) + 8)))));
      setYRotationMatrix(*((f32 *) (inline_fn(fragment) + 0x1C)));
      velY2 = *((f32 *) (inline_fn(velocity) + 4));
      velZ2 = *((f32 *) (inline_fn(velocity) + 8));
      rotX2 = ((velocity[0] * (*((f32 *) (inline_fn(&gRotationMatrix) + 0)))) + (velY2 * (*((f32 *) (inline_fn(&gRotationMatrix) + 4))))) + (velZ2 * (*((f32 *) (inline_fn(&gRotationMatrix) + 8))));
      delta[0] = rotX2;
      delta[1] = ((velocity[0] * (*((f32 *) (inline_fn(&gRotationMatrix) + 0xC)))) + (velY2 * (*((f32 *) (inline_fn(&gRotationMatrix) + 0x10))))) + (velZ2 * (*((f32 *) (inline_fn(&gRotationMatrix) + 0x14))));
      delta[2] = ((velocity[0] * (*((f32 *) (inline_fn(&gRotationMatrix) + 0x18)))) + (velY2 * (*((f32 *) (inline_fn(&gRotationMatrix) + 0x1C))))) + (velZ2 * (*((f32 *) (inline_fn(&gRotationMatrix) + 0x20))));
      *((f32 *) (inline_fn(fragment) + 0x24)) = (f32) (rotX2 + (*((f32 *) (inline_fn(state) + 0xC))));
      *((f32 *) (inline_fn(fragment) + 0x28)) = (f32) (delta[1] + (*((f32 *) (inline_fn(state) + 0x10))));
      *((f32 *) (inline_fn(fragment) + 0x2C)) = (f32) (delta[2] + (*((f32 *) (inline_fn(state) + 0x14))));
      return;
    }
    *((f32 *) (inline_fn(state) + 4)) = (f32) (heightBefore + gFragVelocityScale);
  }
}
