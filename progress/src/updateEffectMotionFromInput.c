#define sqrtf(v) __builtin_sqrtf(v)
typedef struct {
  f32 x;
  f32 y;
  f32 z;
} V3;
typedef struct {
  u8 pad0[0xC];
  f32 unkC;
  f32 unk10;
  f32 unk14;
  f32 unk18;
  f32 unk1C;
  u8 pad20[8];
  f32 unk28;
} S75568;
void transformPointByMatrix(void *, s32, V3 *, V3 *);
extern f32 gLevelTargetMoveScale;
extern f32 D_8002D414;
extern f32 gEffectTime;
extern f32 D_8002D41C;
extern s32 gInputFlags;
extern f32 levelTargetRotation;
extern s32 gFragDecaySteps;
extern f32 effectFloorY;
extern s32 D_80072BD0;
extern f32 gMotionStep;
extern f32 gSweepLimit;
extern u8 animSlotIndices[];
extern S75568 levelTarget;

/* Per-frame motion update for the effect, scaled by arg0 (frame step). Input flags 4 and 8
 * push the effect's speed up or down, flag 1 raises the lift value while the effect's point is
 * above the reference height, flag 2 lowers it, and the speed value decays each frame. */
/* Per-frame motion update scaled by frameStep: input flags 4 and 8 push the effect's speed value and its position up or down, flag 1 raises levelTarget.unk18 while the transformed point is below a threshold, flag 2 lowers it above one, and the speed value decays each frame. */ void updateEffectMotionFromInput(f32 frameStep)
{
  s32 i;
  f32 speed;
  if (gInputFlags & 4)
  {
    speed = sqrtf(((levelTarget.unkC * levelTarget.unkC) + (levelTarget.unk10 * levelTarget.unk10)) + (levelTarget.unk14 * levelTarget.unk14));
    levelTarget.unk1C -= (gMotionStep * (frameStep * (*((f32 *) 0x218718)))) * gLevelTargetMoveScale;
    levelTargetRotation += ((speed * gMotionStep) * frameStep) * D_8002D414;
  }
  if (gInputFlags & 8)
  {
    speed = sqrtf(((levelTarget.unkC * levelTarget.unkC) + (levelTarget.unk10 * levelTarget.unk10)) + (levelTarget.unk14 * levelTarget.unk14));
    levelTarget.unk1C += (gMotionStep * (frameStep * (*((f32 *) 0x21871C)))) * D_8002D414;
    levelTargetRotation -= ((speed * gMotionStep) * frameStep) * D_8002D414;
  }
  if (gInputFlags & 1)
  {
    V3 in;
    V3 out;
    gSweepLimit = (effectFloorY - levelTarget.unk28) + (*((f32 *) 0x218720));
    in.x = (in.y = (in.z = 0.0f));
    transformPointByMatrix(animSlotIndices, D_80072BD0, &in, &out);
    if (out.y < (effectFloorY - (*((f32 *) 0x218724))))
    {
      if (levelTarget.unk18 < (*((f32 *) 0x218728)))
      {
        levelTarget.unk18 += (gMotionStep * (frameStep * (*((f32 *) 0x21872C)))) * gEffectTime;
      }
    }
  }
  if (gInputFlags & 2)
  {
    if (levelTarget.unk18 > (*((f32 *) 0x218730)))
    {
      levelTarget.unk18 -= (gMotionStep * (frameStep * (*((f32 *) 0x218734)))) * D_8002D41C;
    }
  }
  for (i = 0; i < gFragDecaySteps; i++)
  {
    levelTargetRotation -= levelTargetRotation * (*((f32 *) 0x218738));
  }

}
