void func_8023A0DC(f32, f32, f32, f32 *, void *);
extern void *D_8005EA2C;
inline static float inline_fn(f32 arg0, f32 *arg1)
{
  return arg0 * (*arg1);
}
inline static int inline_fn2(f32 *arg0, f32 arg1, f32 arg2)
{
  return arg0[2] < (arg1 + arg2);
}
s32 func_80231A5C(void *arg0)
{
  f32 sp18[4];
  f32 sp28[4];
  f32 temp_fv0f;
  f32 temp_ft0_2;
  f32 temp_fv1;
  f32 temp_ft0;
  f32 temp_ft0f_2;
  f32 temp_fa0;
  f32 temp_ft0f;
  f32 temp_fv1f;
  f32 temp_z;
  u16 temp_a1_2;
  void *temp_a0;
  void *temp_a1;
  void *info;
  s32 radius16;
  s32 result;
  f32 *sp18p;
  info = *((void **) (((char *) arg0) + 0x64));
  temp_fv1f = (f32) (*((s16 *) (((char *) info) + 0xC)));
  temp_fa0 = inline_fn(temp_fv1f, (f32 *) (((char *) arg0) + 0x34));
  arg0 = arg0 + 0x34;
  temp_a0 = arg0;
  temp_a1 = (char *) info + 0xC;
  temp_ft0f = (f32) (*((s16 *) (((char *) temp_a1) + 2)));
  temp_z = (f32) (*((s16 *) (((char *) temp_a1) + 4)));
  temp_fa0 = ((temp_fa0 + inline_fn(temp_ft0f, (f32 *) (((char *) temp_a0) + 4))) + inline_fn(temp_z, (f32 *) (((char *) temp_a0) + 8))) + (*((f32 *) (((char *) temp_a0) + 0x24)));
  sp18p = sp18;
  *((f32 *) (((char *) sp18p) + 4)) = ((inline_fn(temp_fv1f, (f32 *) (((char *) temp_a0) + 0xC)) + inline_fn(temp_ft0f, (f32 *) (((char *) temp_a0) + 0x10))) + inline_fn(temp_z, (f32 *) (((char *) temp_a0) + 0x14))) + (*((f32 *) (((char *) temp_a0) + 0x28)));
  radius16 = *((u16 *) (((char *) info) + 0x12));
  *((f32 *) (((char *) sp18p) + 8)) = ((inline_fn(temp_fv1f, (f32 *) (((char *) temp_a0) + 0x18)) + inline_fn(temp_ft0f, (f32 *) (((char *) temp_a0) + 0x1C))) + inline_fn(temp_z, (f32 *) (((char *) temp_a0) + 0x20))) + (*((f32 *) (((char *) temp_a0) + 0x2C)));
  sp18[0] = temp_fa0;
  temp_ft0 = (f32) radius16;
  func_8023A0DC(temp_fa0 - (*((f32 *) (((char *) D_8005EA2C) + 0))), sp18[1] - (*((f32 *) (((char *) D_8005EA2C) + 4))), sp18[2] - (*((f32 *) (((char *) D_8005EA2C) + 8))), sp28, ((char *) D_8005EA2C) + 0x3C);
  result = 1;
  if (!((sp28[2] + temp_ft0) <= 0.0f))
  {
    temp_ft0 = inline_fn(temp_ft0, (f32 *) 0x202294);
    temp_ft0f_2 = fabsf(sp28[0]);
    if (!(sp28[2] < (temp_ft0f_2 - temp_ft0)))
    {
      temp_ft0_2 = temp_ft0 * ((*((f32 *) (((char *) D_8005EA2C) + 0xCC))) / (*((f32 *) (((char *) D_8005EA2C) + 0xD0))));
      temp_fv0f = fabsf(sp28[1]);
      result = 1;
      if (!(sp28[2] < (temp_fv0f - temp_ft0_2)))
      {
        result = 2;
        if ((!(sp28[2] < (temp_ft0f_2 + temp_ft0))) && (!inline_fn2(sp28, temp_fv0f, temp_ft0_2)))
        {
          result = 4;
        }
      }
    }
  }
  return result;
}
