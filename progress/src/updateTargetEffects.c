s32 playPositionalSound(s32, void *, s32);
s32 randomInt();
s32 func_80239A3C(f32);
s32 queueEffectRequest(s32 *, s32 *, s32, s32, s32, s32);
s32 func_802401D0(void *, f32 *, f32);
f32 func_802BAAF8(void *, f32 *, f32);
extern s32 D_8002D390;
extern s32 gInputFlags;
extern s32 gInputPressed;
extern s32 D_8002DBD0;
extern s32 D_800458AC;
extern s32 gFragTimeSteps;
extern s32 D_8006A588;
extern s32 sweepFilterFlags;
extern s32 effectMatrices;
extern s32 effectTarget;
extern s32 D_8007BD90;
extern s32 D_8007BE30;
extern void *D_8007BE7C;
extern f32 gFragVelocityScale;
typedef struct 
{
  f32 v[3];
} Vec3;
inline static s32 *inline_fn()
{
  return &effectTarget;
}

inline static char *inline_fn2(s32 *arg0)
{
  return ((char *) arg0) + ((s32) 0x24);
}

void updateTargetEffects(void)
{
  s32 *__base_D_8002DBD0;
  Vec3 sp18;
  Vec3 sp28;
  f32 temp_fs0;
  f32 temp_ft1f;
  f32 temp_ft2;
  f32 temp_fv0f;
  f32 temp_fv1;
  f32 temp_fv1f;
  f32 var_fv0;
  void *temp_s2;
  void *temp_s3;
  s32 *temp_1;
  s32 *temp_2;
  s8 *temp2;
  temp_s3 = *((s32 **) (((s8 *) (*((s32 **) (((s8 *) D_8007BE7C) + 0x88)))) + 0xC));
  sp18.v[0] = 0.0f;
  sp18.v[1] = *((f32 *) 0x218590);
  sp18.v[2] = *((f32 *) 0x218594);
  func_80239A3C(*((f32 *) (((s8 *) inline_fn()) + 0x1C)));
  temp2 = (s8 *) sp18.v;
  temp_ft1f = *((f32 *) (temp2 + 4));
  temp_ft2 = *((f32 *) (temp2 + 8));
  temp_1 = (void *) (&effectTarget); temp_2 = (void *) inline_fn2(temp_1);
  temp_s2 = temp_2;
  temp_fv1f = ((sp18.v[0] * (*((f32 *) (((s8 *) (&D_8002D390)) + 0)))) + (temp_ft1f * (*((f32 *) (((s8 *) (&D_8002D390)) + 4))))) + (temp_ft2 * (*((f32 *) (((s8 *) (&D_8002D390)) + 8))));
  temp_fs0 = *((f32 *) 0x218598);
  temp_fv0f = ((sp18.v[0] * (*((f32 *) (((s8 *) (&D_8002D390)) + 0xC)))) + (temp_ft1f * (*((f32 *) (((s8 *) (&D_8002D390)) + 0x10))))) + (temp_ft2 * (*((f32 *) (((s8 *) (&D_8002D390)) + 0x14))));
  temp_fv1 = ((sp18.v[0] * (*((f32 *) (((s8 *) (&D_8002D390)) + 0x18)))) + (temp_ft1f * (*((f32 *) (((s8 *) (&D_8002D390)) + 0x1C))))) + (temp_ft2 * (*((f32 *) (((s8 *) (&D_8002D390)) + 0x20))));
  sp28.v[0] = temp_fv1f;
  sp28.v[1] = temp_fv0f;
  sp28.v[2] = temp_fv1;
  sp28.v[0] = temp_fv1f + (*((f32 *) (((s8 *) (&effectTarget)) + 0x24)));
  sp28.v[1] = temp_fv0f + (*((f32 *) (((s8 *) inline_fn()) + 0x28)));
  sp28.v[2] = temp_fv1 + (*((f32 *) (((s8 *) inline_fn()) + 0x2C)));
  if (func_802BAAF8(temp_s2, sp28.v, temp_fs0) != 0.0f)
  {
    queueEffectRequest(&effectTarget, &effectMatrices, 0x12, 0xA, 0x28, 2);
  }
  sp18 = *((Vec3 *) (((s8 *) (&effectTarget)) + 0x24));
  sweepFilterFlags = 3;
  sp18.v[1] += *((f32 *) 0x21859C);
  sp18.v[2] += temp_fs0;
  sp18.v[0] += temp_fs0;
  func_802401D0(temp_s2, sp18.v, 5.0f);
  if (D_8006A588 == 0)
  {
    queueEffectRequest(inline_fn(), &effectMatrices, 0x12, 0xA, 0x28, 2);
  }
  if ((((u32) ((*((u8 *) (((s8 *) temp_s3) + 0x28))) - 2)) >= 2U) && ((*((s32 *) (((s8 *) (&gFragTimeSteps)) + 4))) >= (randomInt() & 0x1F)))
  {
    do
    {
      playPositionalSound(0x130, temp_s2, 0);
    }
    while (0);
  }
  if (D_8007BE30 == (-1))
  {
    var_fv0 = (*((f32 *) (((s8 *) (&D_8007BD90)) + 4))) - (gFragVelocityScale * (*((f32 *) 0x2185A0)));
    *((f32 *) (((s8 *) (&D_8007BD90)) + 4)) = var_fv0;
  }
  else
  {
    var_fv0 = (*((f32 *) (((s8 *) (&D_8007BD90)) + 4))) + (gFragVelocityScale * (*((f32 *) 0x2185A4)));
    *((f32 *) (((s8 *) (&D_8007BD90)) + 4)) = var_fv0;
  }
  if (gInputPressed & 0x80)
  {
    if (D_800458AC == 0)
    {
      queueEffectRequest(inline_fn(), &effectMatrices, 0x12, 0xA, 0x28, 2);
    }
  }
  if (!(gInputFlags & 1))
  {
    queueEffectRequest(inline_fn(), &effectMatrices, 0x37, 0xA, 0x28, 2);
  }
  __base_D_8002DBD0 = &D_8002DBD0;
  if ((*((s32 *) (((s8 *) __base_D_8002DBD0) + 0x18))) != 0)
  {
    queueEffectRequest(&effectTarget, &effectMatrices, 0x56, 0xA, 0x28, 2);
  }
  if ((*((s32 *) (((s8 *) __base_D_8002DBD0) + 8))) != 0)
  {
    queueEffectRequest(inline_fn(), &effectMatrices, 0x57, 0xA, 0x28, 2);
  }
}

