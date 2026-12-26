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
s32 func_80239A3C(f32);
s32 queueEffectRequest(void *, void *, s32, s32, s32, s32);
f32 func_802403D4(Vec3 *, Vec3 *, f32);
f32 func_802BAAF8(Vec3 *, Vec3 *, f32);
extern f32 D_8002D390[3][3];
extern s32 gInputFlags;
extern s32 gInputPressed;
extern s32 D_8002DBD0[];
extern s32 gFragTimeSteps[];
extern s32 sweepFilterFlags;
extern f32 gFragVelocityScale;
extern s32 effectMatrices;
extern Obj93 effectTarget;
extern s32 stepperSoundPos;
extern s32 D_8007BD90;
extern s32 D_8007BE30;
extern void *D_8007BE7C;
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
  state = *((u8 **) ((*((u8 **) (((u8 *) D_8007BE7C) + 0x88))) + 0xC));
  localOffset.x = 0.0f;
  localOffset.y = *((f32 *) 0x2185A8);
  localOffset.z = *((f32 *) 0x2185AC);
  func_80239A3C(effectTarget.rot);
  mtx_mul(&worldPos, &localOffset, D_8002D390);
  radius = *((f32 *) 0x2185B0);
  worldPos.x += effectTarget.pos.x;
  worldPos.y += effectTarget.pos.y;
  worldPos.z += effectTarget.pos.z;
  if (func_802BAAF8(&effectTarget.pos, &worldPos, radius) != 0.0f)
  {
    queueEffectRequest(&effectTarget, &effectMatrices, 0x12, 0xA, 0x28, 2);
  }
  localOffset = effectTarget.pos;
  sweepFilterFlags = 3;
  localOffset.y += *((f32 *) 0x2185B4);
  localOffset.z += radius;
  localOffset.x += radius;
  if (func_802403D4(&effectTarget.pos, &localOffset, 5.0f) == 0.0f)
  {
    queueEffectRequest(&effectTarget, &effectMatrices, 0x12, 0xA, 0x28, 2);
  }
  {
    f32 bobValue;
    if (D_8007BE30 == -1)
    {
      bobValue = *(f32 *)((s8 *)&D_8007BD90 + 4) + gFragVelocityScale * *(f32 *)0x2185B8;
      *(f32 *)((s8 *)&D_8007BD90 + 4) = bobValue;
    }
    else
    {
      bobValue = *(f32 *)((s8 *)&D_8007BD90 + 4) - gFragVelocityScale * *(f32 *)0x2185BC;
      *(f32 *)((s8 *)&D_8007BD90 + 4) = bobValue;
    }
  }
  if (gInputPressed & 0x80)
  {
    queueEffectRequest(&effectTarget, &effectMatrices, 0x12, 0xA, 0x28, 2);
  }
  if (!(gInputFlags & 2))
  {
    queueEffectRequest(&effectTarget, &effectMatrices, 0x37, 0xA, 0x28, 2);
  }
  if (D_8002DBD0[6] != 0)
  {
    queueEffectRequest(&effectTarget, &effectMatrices, 0x56, 0xA, 0x28, 2);
  }
  if (D_8002DBD0[2] != 0)
  {
    queueEffectRequest(&effectTarget, &effectMatrices, 0x57, 0xA, 0x28, 2);
  }
  if ((((u32) (state[0x28] - 2)) >= 2) && ((randomInt() & 0x1F) <= gFragTimeSteps[1]))
  {
    playPositionalSound(0x130, &stepperSoundPos, 0);
  }
}
