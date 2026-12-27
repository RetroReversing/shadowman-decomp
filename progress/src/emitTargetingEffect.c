typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3f;
typedef struct 
{
  u8 pad00[4];
  u16 flags;
  u8 pad06[0x32];
} EffectEntry;
typedef struct 
{
  u8 pad00[4];
  s16 entryIndex;
  u8 pad06[0x2A];
  EffectEntry *entries;
} EffectEntries;
typedef struct 
{
  u8 pad00[0x78];
  s32 overridePosition;
  u8 pad7C[4];
  Vec3f position;
} EffectState;
extern Vec3f D_80030E74;
extern Vec3f D_80030E80;
extern Vec3f gProbeHitPos;
extern Vec3f D_20DE50;
extern Vec3f *stepHeightState;
extern s32 spawnTriggersDisabled;
extern s32 sweepFilterFlags;
extern s32 D_800752D0;
extern s32 gPendingLockOnTargets[];
extern EffectEntries animSlotIndices;
extern EffectState gSweepState;
extern u8 levelTarget[];
extern u8 stepperSoundOrigin[];
extern u8 D_21780C[];
extern f32 D_8007559C[3][3];
extern s32 musicCueReached(void);
extern void func_80109DB4(s32);
extern s32 randomInt(void);
extern s8 *memsetBytes(s8 *, s8, s32);
extern void queueEffectMessage(s32, f32, f32, f32);
extern f32 randomFloatRange(f32);
extern f32 randomFloatUpTo(f32);
extern void transformPointByMatrix(EffectEntries *, s32, Vec3f *, Vec3f *);
extern void sweepSegmentAgainstMesh(void *, Vec3f *, f32);
extern void aimSlotAtLockOnTarget(s32, Vec3f *, Vec3f *);
extern void addSlotMuzzleOffset(Vec3f *, s32);
extern void *spawnSparkParticle(Vec3f *, Vec3f *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
extern void *spawnParticleEffect(Vec3f *, Vec3f *, Vec3f *, s32, f32, f32, s32);
extern s32 spawnEffectNode(Vec3f *, Vec3f *, void *, s32, s32, s32);
extern void playSpiritSound(void *, s32);
inline static void transform_effect_direction(Vec3f *out, Vec3f *in, f32 matrix[3][3])
{
  out->x = (in->y * matrix[0][1]) + (in->z * matrix[0][2]);
  out->y = (in->y * matrix[1][1]) + (in->z * matrix[1][2]);
  out->z = (in->y * matrix[2][1]) + (in->z * matrix[2][2]);
}

inline static f32 inline_fn(f32 arg0)
{
  return randomFloatUpTo(arg0);
}

/* Spawns the targeting spark burst for hand/weapon slot 'mode', aimed at the locked target or along the local aim direction. */
void emitTargetingEffect(s32 mode)
{
  Vec3f localDirection;
  Vec3f position;
  Vec3f direction;
  Vec3f velocity;
  Vec3f left;
  Vec3f right;
  Vec3f effectDirection;
  f32 scale;
  u32 i;
  memsetBytes((s8 *) (&left), 0, sizeof(left));
  memsetBytes((s8 *) (&right), 0, sizeof(right));
  left.x = D_80030E74.x;
  left.y = D_80030E74.y;
  left.z = D_80030E74.z;
  right.x = D_80030E80.x;
  right.y = D_80030E80.y;
  right.z = D_80030E80.z;
  switch (mode)
  {
    case 0:
      localDirection = left;
      transformPointByMatrix(&animSlotIndices, 9, &localDirection, &position);
      break;

    case 1:
      localDirection = right;
      transformPointByMatrix(&animSlotIndices, 13, &localDirection, &position);
      break;

  }

  scale = *((f32 *) 0x20DE5C);
  localDirection.x = 0.0f;
  localDirection.y = 0.0f;
  localDirection.z = scale;
  if (D_800752D0 != 0)
  {
    position = *stepHeightState;
    addSlotMuzzleOffset(&position, mode);
    direction.x = gProbeHitPos.x - position.x;
    direction.y = gProbeHitPos.y - position.y;
    direction.z = gProbeHitPos.z - position.z;
  }
  else
    if (gPendingLockOnTargets[mode] != 0)
  {
    aimSlotAtLockOnTarget(mode, &direction, &position);
    direction.x *= scale;
    direction.y *= scale;
    direction.z *= scale;
  }
  else
  {
    f32 (*matrix)[3] = D_8007559C;
    transform_effect_direction(&direction, &localDirection, matrix);
  }
  if (!(animSlotIndices.entries[animSlotIndices.entryIndex].flags & 0x20))
  {
    sweepFilterFlags = 3;
    if (spawnTriggersDisabled != 0)
    {
      sweepSegmentAgainstMesh(levelTarget, &position, 1.0f);
    }
    else
    {
      sweepSegmentAgainstMesh(stepperSoundOrigin, &position, 1.0f);
    }
    if (gSweepState.overridePosition != 0)
    {
      position.x = gSweepState.position.x;
      position.y = gSweepState.position.y;
      position.z = gSweepState.position.z;
    }
  }
  if (spawnEffectNode(&position, &direction, D_21780C, 0, 0, 0) == 0)
  {
    if (musicCueReached() == 0)
    {
      func_80109DB4(1);
    }
  }
  else
  {
    f32 spread;
    f32 bias;
    f32 drift;
    f32 x;
    f32 y;
    unsigned char color;
    effectDirection = D_20DE50;
    switch (mode)
    {
      case 0:
        effectDirection.x = 0.0f;
        effectDirection.y = *((f32 *) 0x20DE60);
        effectDirection.z = 0.0f;
        break;

      case 1:
        effectDirection.x = 0.0f;
        effectDirection.y = *((f32 *) 0x20DE64);
        effectDirection.z = 0.0f;
        break;

    }
    spread = *((f32 *) 0x20DE68);
    bias = *((f32 *) 0x20DE6C);
    color = 0x50;
    spawnParticleEffect(&position, &direction, &effectDirection, 0x14, *((f32 *) 0x20DE70), *((f32 *) 0x20DE74), 0);
    playSpiritSound(stepperSoundOrigin, 0x17);
    i = 0;
    do
    {
      velocity.x = direction.x * (inline_fn(spread) + bias);
      velocity.y = direction.y * (randomFloatUpTo(spread) + bias);
      velocity.z = direction.z * (randomFloatUpTo(spread) + bias);
      x = inline_fn(*((f32 *) 0x20DE78)) + (*((f32 *) 0x20DE7C));
      y = randomFloatUpTo(*((f32 *) 0x20DE80)) + (*((f32 *) 0x20DE84));
      i++;
      spawnSparkParticle(&position, &velocity, 0.96f, x, y, 0x1C, (f32) (randomInt() % 3), color, color, color, 0);
    }
    while (i < 4U);
    i = 0;
    color = 0xB4;
    drift = *((f32 *) 0x20DE88);
    bias = *((f32 *) 0x20DE8C);
    spread = *((f32 *) 0x20DE90);
    do
    {
      f32 r;
      f32 offset;
      r = inline_fn(drift);
      offset = randomFloatRange(bias);
      velocity.x = (direction.x * (r + spread)) + offset;
      r = randomFloatRange(drift);
      offset = randomFloatRange(bias);
      velocity.y = (direction.y * (r + spread)) + offset;
      r = inline_fn(drift);
      offset = randomFloatRange(bias);
      velocity.z = (direction.z * (r + spread)) + offset;
      x = inline_fn(*((f32 *) 0x20DE94)) + (*((f32 *) 0x20DE98));
      y = inline_fn(*((f32 *) 0x20DE9C)) + (*((f32 *) 0x20DEA0));
      i++;
      spawnSparkParticle(&position, &velocity, 0.94f, x, y, 0x1C, (f32) (randomInt() % 3), color, color, color, 0);
    }
    while (i < 0x14U);
    queueEffectMessage(3, bias, bias, 0.0f);
  }
}
