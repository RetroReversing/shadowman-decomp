s32 queueEffectRequest(s32 *, s32 *, s32, s32, s32, s32);
s32 sweepSegmentAgainstMesh(void *, f32 *, f32);
extern s32 gInputFlags;
extern s32 gInputPressed;
extern s32 slotObjects;
extern s32 sweepHitFlag;
extern s32 sweepFilterFlags;
extern s32 animSlotIndices;
extern s32 levelTarget;
extern s32 effectSide;
extern f32 effectHeight;
typedef struct { f32 x, y, z; } Vec3_9830;
/* Each frame, sweeps the level target's footprint for ground contact, then queues the effect animations matching the current button presses and status flags. */ void requestPlayerInputEffects(void)
{
  s32 *statusBlock;
  s32 *target;
  Vec3_9830 sweepPoint;
  f32 unusedF;
  target = &levelTarget;
  sweepPoint = *(Vec3_9830 *)((char *)target + 0x24);
  sweepFilterFlags = 3;
  sweepPoint.y = sweepPoint.y + *((f32 *) 0x2185C0);
  sweepPoint.x = sweepPoint.x + *((f32 *) 0x2185C4);
  sweepPoint.z = sweepPoint.z + *((f32 *) 0x2185C4);
  sweepSegmentAgainstMesh(((s8 *) target) + 0x24, &sweepPoint.x, 5.0f);
  if (sweepHitFlag == 0)
  {
    queueEffectRequest(target, &animSlotIndices, 0x12, 0xA, 0x28, 2);
  }
  if (gInputPressed & 0x80)
  {
    queueEffectRequest(target, &animSlotIndices, 0x58, 0xA, 0x28, 2);
  }
  if (gInputFlags & 1)
  {
    queueEffectRequest(target, &animSlotIndices, 0x3C, 0xA, 0x28, 2);
  }
  if (gInputFlags & 2)
  {
    queueEffectRequest(target, &animSlotIndices, 0x3D, 0xA, 0x28, 2);
  }
  if (gInputPressed & 4)
  {
    effectSide = -effectSide;
    effectHeight = (*((f32 *) (((char *) target) + 0x1C))) + (*((f32 *) 0x2185C8));
    queueEffectRequest(target, &animSlotIndices, 0x51, 0xA, 0x28, 2);
  }
  if (gInputPressed & 8)
  {
    effectSide = -effectSide;
    effectHeight = (*((f32 *) (((char *) target) + 0x1C))) + (*((f32 *) 0x2185CC));
    queueEffectRequest(target, &animSlotIndices, 0x52, 0xA, 0x28, 2);
  }
  statusBlock = &slotObjects;
  if ((*((s32 *) (((char *) statusBlock) + 0x18))) != 0)
  {
    queueEffectRequest(target, &animSlotIndices, 0x56, 0xA, 0x28, 2);
  }
  if ((*((s32 *) (((char *) statusBlock) + 8))) != 0)
  {
    queueEffectRequest(target, &animSlotIndices, 0x57, 0xA, 0x28, 2);
  }
}
