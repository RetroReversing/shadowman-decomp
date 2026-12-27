typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;
typedef struct 
{
  u8 pad[0x1C];
  f32 rot;
  u8 pad20[4];
  Vec3 pos;
} Obj93;
s32 playPositionalSound(s32, void *, s32);
s32 randomInt();
s32 setYRotationMatrix(f32);
s32 queueEffectRequest(void *, void *, s32, s32, s32, s32);
f32 sweepSegmentFiltered(Vec3 *, Vec3 *, f32);
f32 sweepLevelTargetPath(Vec3 *, Vec3 *, f32);
extern f32 gRotationMatrix[3][3];
extern s32 gInputFlags;
extern s32 gInputPressed;
extern s32 slotObjects[];
extern s32 gFragTimeSteps[];
extern s32 sweepFilterFlags;
extern f32 gMotionStep;
extern s32 animSlotIndices;
extern Obj93 levelTarget;
extern s32 stepperSoundOrigin;
extern s32 gLevelEffectPending;
extern s32 effectSide;
extern void *followActor;
inline static void mtx_mul(Vec3 *out, Vec3 *in, f32 (*m)[3])
{
  out->x = ((in->x * m[0][0]) + (in->y * m[0][1])) + (in->z * m[0][2]);
  out->y = ((in->x * m[1][0]) + (in->y * m[1][1])) + (in->z * m[1][2]);
  out->z = ((in->x * m[2][0]) + (in->y * m[2][1])) + (in->z * m[2][2]);
}

/* Per-frame update for the target marker's effects: rotates a local offset
 * into world space to test for a hit, sweeps the sweep filter, drifts the
 * bob value, and queues effects for input and state flags. */
void updateTargetMarkerEffects(void)
{
  Vec3 localOffset;
  Vec3 worldPos;
  f32 radius;
  u8 *state;
  state = *((u8 **) ((*((u8 **) (((u8 *) followActor) + 0x88))) + 0xC));
  localOffset.x = 0.0f;
  localOffset.y = *((f32 *) 0x2185A8);
  localOffset.z = *((f32 *) 0x2185AC);
  setYRotationMatrix(levelTarget.rot);
  mtx_mul(&worldPos, &localOffset, gRotationMatrix);
  radius = *((f32 *) 0x2185B0);
  worldPos.x += levelTarget.pos.x;
  worldPos.y += levelTarget.pos.y;
  worldPos.z += levelTarget.pos.z;
  if (sweepLevelTargetPath(&levelTarget.pos, &worldPos, radius) != 0.0f)
  {
    queueEffectRequest(&levelTarget, &animSlotIndices, 0x12, 0xA, 0x28, 2);
  }
  localOffset = levelTarget.pos;
  sweepFilterFlags = 3;
  localOffset.y += *((f32 *) 0x2185B4);
  localOffset.z += radius;
  localOffset.x += radius;
  if (sweepSegmentFiltered(&levelTarget.pos, &localOffset, 5.0f) == 0.0f)
  {
    queueEffectRequest(&levelTarget, &animSlotIndices, 0x12, 0xA, 0x28, 2);
  }
  {
    f32 bobValue;
    if (effectSide == -1)
    {
      bobValue = *(f32 *)((s8 *)&gLevelEffectPending + 4) + gMotionStep * *(f32 *)0x2185B8;
      *(f32 *)((s8 *)&gLevelEffectPending + 4) = bobValue;
    }
    else
    {
      bobValue = *(f32 *)((s8 *)&gLevelEffectPending + 4) - gMotionStep * *(f32 *)0x2185BC;
      *(f32 *)((s8 *)&gLevelEffectPending + 4) = bobValue;
    }
  }
  if (gInputPressed & 0x80)
  {
    queueEffectRequest(&levelTarget, &animSlotIndices, 0x12, 0xA, 0x28, 2);
  }
  if (!(gInputFlags & 2))
  {
    queueEffectRequest(&levelTarget, &animSlotIndices, 0x37, 0xA, 0x28, 2);
  }
  if (slotObjects[6] != 0)
  {
    queueEffectRequest(&levelTarget, &animSlotIndices, 0x56, 0xA, 0x28, 2);
  }
  if (slotObjects[2] != 0)
  {
    queueEffectRequest(&levelTarget, &animSlotIndices, 0x57, 0xA, 0x28, 2);
  }
  if ((((u32) (state[0x28] - 2)) >= 2) && ((randomInt() & 0x1F) <= gFragTimeSteps[1]))
  {
    playPositionalSound(0x130, &stepperSoundOrigin, 0);
  }
}
