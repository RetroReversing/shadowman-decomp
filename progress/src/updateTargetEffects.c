s32 playPositionalSound(s32, void *, s32);
s32 randomInt();
s32 setYRotationMatrix(f32);
s32 queueEffectRequest(s32 *, s32 *, s32, s32, s32, s32);
s32 sweepSegmentAgainstMesh(void *, f32 *, f32);
f32 sweepLevelTargetPath(void *, f32 *, f32);
extern s32 gRotationMatrix;
extern s32 gInputFlags;
extern s32 gInputPressed;
extern s32 slotObjects;
extern s32 gInputEffectLatched;
extern s32 gFragTimeSteps;
extern s32 sweepHitFlag;
extern s32 sweepFilterFlags;
extern s32 animSlotIndices;
extern s32 levelTarget;
extern s32 gLevelEffectPending;
extern s32 effectSide;
extern void *followActor;
extern f32 gMotionStep;
typedef struct 
{
  f32 v[3];
} Vec3;
inline static s32 *inline_fn()
{
  return &levelTarget;
}

inline static char *inline_fn2(s32 *arg0)
{
  return ((char *) arg0) + ((s32) 0x24);
}

/* Per-frame update for the target marker: sweeps the sweep filter, queues
 * hit and input effects, drifts the bob value up or down, and queues effects
 * for the active state flags. */
void updateTargetEffects(void)
{
  s32 *__base_D_8002DBD0;
  Vec3 localOffset;
  Vec3 worldPos;
  f32 radius;
  f32 temp_ft1f;
  f32 temp_ft2;
  f32 rotatedY;
  f32 rotatedZ;
  f32 rotatedX;
  f32 nextBob;
  void *targetPos;
  void *actorState;
  s32 *temp_1;
  s32 *temp_2;
  s8 *temp2;
  actorState = *((s32 **) (((s8 *) (*((s32 **) (((s8 *) followActor) + 0x88)))) + 0xC));
  localOffset.v[0] = 0.0f;
  localOffset.v[1] = *((f32 *) 0x218590);
  localOffset.v[2] = *((f32 *) 0x218594);
  setYRotationMatrix(*((f32 *) (((s8 *) inline_fn()) + 0x1C)));
  temp2 = (s8 *) localOffset.v;
  temp_ft1f = *((f32 *) (temp2 + 4));
  temp_ft2 = *((f32 *) (temp2 + 8));
  temp_1 = (void *) (&levelTarget); temp_2 = (void *) inline_fn2(temp_1);
  targetPos = temp_2;
  rotatedX = ((localOffset.v[0] * (*((f32 *) (((s8 *) (&gRotationMatrix)) + 0)))) + (temp_ft1f * (*((f32 *) (((s8 *) (&gRotationMatrix)) + 4))))) + (temp_ft2 * (*((f32 *) (((s8 *) (&gRotationMatrix)) + 8))));
  radius = *((f32 *) 0x218598);
  rotatedY = ((localOffset.v[0] * (*((f32 *) (((s8 *) (&gRotationMatrix)) + 0xC)))) + (temp_ft1f * (*((f32 *) (((s8 *) (&gRotationMatrix)) + 0x10))))) + (temp_ft2 * (*((f32 *) (((s8 *) (&gRotationMatrix)) + 0x14))));
  rotatedZ = ((localOffset.v[0] * (*((f32 *) (((s8 *) (&gRotationMatrix)) + 0x18)))) + (temp_ft1f * (*((f32 *) (((s8 *) (&gRotationMatrix)) + 0x1C))))) + (temp_ft2 * (*((f32 *) (((s8 *) (&gRotationMatrix)) + 0x20))));
  worldPos.v[0] = rotatedX;
  worldPos.v[1] = rotatedY;
  worldPos.v[2] = rotatedZ;
  worldPos.v[0] = rotatedX + (*((f32 *) (((s8 *) (&levelTarget)) + 0x24)));
  worldPos.v[1] = rotatedY + (*((f32 *) (((s8 *) inline_fn()) + 0x28)));
  worldPos.v[2] = rotatedZ + (*((f32 *) (((s8 *) inline_fn()) + 0x2C)));
  if (sweepLevelTargetPath(targetPos, worldPos.v, radius) != 0.0f)
  {
    queueEffectRequest(&levelTarget, &animSlotIndices, 0x12, 0xA, 0x28, 2);
  }
  localOffset = *((Vec3 *) (((s8 *) (&levelTarget)) + 0x24));
  sweepFilterFlags = 3;
  localOffset.v[1] += *((f32 *) 0x21859C);
  localOffset.v[2] += radius;
  localOffset.v[0] += radius;
  sweepSegmentAgainstMesh(targetPos, localOffset.v, 5.0f);
  if (sweepHitFlag == 0)
  {
    queueEffectRequest(inline_fn(), &animSlotIndices, 0x12, 0xA, 0x28, 2);
  }
  if ((((u32) ((*((u8 *) (((s8 *) actorState) + 0x28))) - 2)) >= 2U) && ((*((s32 *) (((s8 *) (&gFragTimeSteps)) + 4))) >= (randomInt() & 0x1F)))
  {
    do
    {
      playPositionalSound(0x130, targetPos, 0);
    }
    while (0);
  }
  if (effectSide == (-1))
  {
    nextBob = (*((f32 *) (((s8 *) (&gLevelEffectPending)) + 4))) - (gMotionStep * (*((f32 *) 0x2185A0)));
    *((f32 *) (((s8 *) (&gLevelEffectPending)) + 4)) = nextBob;
  }
  else
  {
    nextBob = (*((f32 *) (((s8 *) (&gLevelEffectPending)) + 4))) + (gMotionStep * (*((f32 *) 0x2185A4)));
    *((f32 *) (((s8 *) (&gLevelEffectPending)) + 4)) = nextBob;
  }
  if (gInputPressed & 0x80)
  {
    if (gInputEffectLatched == 0)
    {
      queueEffectRequest(inline_fn(), &animSlotIndices, 0x12, 0xA, 0x28, 2);
    }
  }
  if (!(gInputFlags & 1))
  {
    queueEffectRequest(inline_fn(), &animSlotIndices, 0x37, 0xA, 0x28, 2);
  }
  __base_D_8002DBD0 = &slotObjects;
  if ((*((s32 *) (((s8 *) __base_D_8002DBD0) + 0x18))) != 0)
  {
    queueEffectRequest(&levelTarget, &animSlotIndices, 0x56, 0xA, 0x28, 2);
  }
  if ((*((s32 *) (((s8 *) __base_D_8002DBD0) + 8))) != 0)
  {
    queueEffectRequest(inline_fn(), &animSlotIndices, 0x57, 0xA, 0x28, 2);
  }
}
