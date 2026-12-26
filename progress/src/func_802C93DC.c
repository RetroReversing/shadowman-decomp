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
extern Obj93 effectAnchor;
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

void func_802C93DC(void)
{
  Vec3 v;
  Vec3 t;
  f32 r;
  u8 *s3;
  s3 = *((u8 **) ((*((u8 **) (((u8 *) D_8007BE7C) + 0x88))) + 0xC));
  v.x = 0.0f;
  v.y = *((f32 *) 0x2185A8);
  v.z = *((f32 *) 0x2185AC);
  func_80239A3C(effectAnchor.rot);
  mtx_mul(&t, &v, D_8002D390);
  r = *((f32 *) 0x2185B0);
  t.x += effectAnchor.pos.x;
  t.y += effectAnchor.pos.y;
  t.z += effectAnchor.pos.z;
  if (func_802BAAF8(&effectAnchor.pos, &t, r) != 0.0f)
  {
    queueEffectRequest(&effectAnchor, &effectMatrices, 0x12, 0xA, 0x28, 2);
  }
  v = effectAnchor.pos;
  sweepFilterFlags = 3;
  v.y += *((f32 *) 0x2185B4);
  v.z += r;
  v.x += r;
  if (func_802403D4(&effectAnchor.pos, &v, 5.0f) == 0.0f)
  {
    queueEffectRequest(&effectAnchor, &effectMatrices, 0x12, 0xA, 0x28, 2);
  }
  {
    f32 d;
    if (D_8007BE30 == -1)
    {
      d = *(f32 *)((s8 *)&D_8007BD90 + 4) + gFragVelocityScale * *(f32 *)0x2185B8;
      *(f32 *)((s8 *)&D_8007BD90 + 4) = d;
    }
    else
    {
      d = *(f32 *)((s8 *)&D_8007BD90 + 4) - gFragVelocityScale * *(f32 *)0x2185BC;
      *(f32 *)((s8 *)&D_8007BD90 + 4) = d;
    }
  }
  if (gInputPressed & 0x80)
  {
    queueEffectRequest(&effectAnchor, &effectMatrices, 0x12, 0xA, 0x28, 2);
  }
  if (!(gInputFlags & 2))
  {
    queueEffectRequest(&effectAnchor, &effectMatrices, 0x37, 0xA, 0x28, 2);
  }
  if (D_8002DBD0[6] != 0)
  {
    queueEffectRequest(&effectAnchor, &effectMatrices, 0x56, 0xA, 0x28, 2);
  }
  if (D_8002DBD0[2] != 0)
  {
    queueEffectRequest(&effectAnchor, &effectMatrices, 0x57, 0xA, 0x28, 2);
  }
  if ((((u32) (s3[0x28] - 2)) >= 2) && ((randomInt() & 0x1F) <= gFragTimeSteps[1]))
  {
    playPositionalSound(0x130, &stepperSoundPos, 0);
  }
}


