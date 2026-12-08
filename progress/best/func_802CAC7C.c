extern int D_8006A59C;
extern int D_8006A5A0;
extern int D_80052774;
s32 func_8023DF7C();
f32 func_802BAAF8();
f32 func_802C880C();
s32 func_802C9C58();
f32 func_802CA6E0();
extern s32 D_8002D420;
extern char D_8002DBD0[];
extern s32 D_8002DBE8;
extern char D_80052770[];
extern s32 D_80061A10;
extern char D_8006A510[];
extern char D_80075518[];
extern char D_80075568[];
extern char D_8007558C[];
extern char D_80075598[];
inline static f32 inline_fn(s8 *arg0)
{
  return *((f32 *) (arg0 + 8));
}

void func_802CAC7C(void)
{
  s32 *__base_D_8002DBD0;
  f32 sp18[3];
  f32 sp28[3];
  f32 temp_fs0;
  f32 temp_fs0f;
  f32 temp_fs1;
  f32 temp_fs1f;
  f32 temp_ft0;
  f32 temp_ft0f;
  f32 temp_ft1f;
  f32 temp_fv0;
  f32 temp_fv0f;
  f32 temp_fv0f_2;
  f32 temp_fv1f;
  f32 temp_fv1f_2;
  f32 var_fv0;
  s32 var_s0;
  void *temp_s1;
  void *temp_v0;
  temp_ft1f = *((f32 *) 0x218664);
  sp18[0] = 0.0f;
  sp18[1] = temp_ft1f;
  sp18[2] = *((s32 *) 0x218668);
  do
  {
    temp_fv1f = *((f32 *) (((s8 *) sp18) + 4));
  }
  while (0);
  temp_ft0f = inline_fn((s8 *) sp18);
  temp_v0 = D_80075598 + 4;
  temp_ft0 = (temp_fv1f * (*((f32 *) (((s8 *) temp_v0) + 4)))) + (temp_ft0f * (*((f32 *) (((s8 *) temp_v0) + 8))));
  temp_fv0f = (temp_fv1f * (*((f32 *) (((s8 *) temp_v0) + 0x10)))) + (temp_ft0f * (*((f32 *) (((s8 *) temp_v0) + 0x14))));
  temp_s1 = temp_v0 - 0x34;
  temp_fv1f_2 = (temp_fv1f * (*((f32 *) (((s8 *) temp_v0) + 0x1C)))) + (temp_ft0f * (*((f32 *) (((s8 *) temp_v0) + 0x20))));
  sp28[0] = temp_ft0;
  sp28[2] = temp_fv1f_2;
  do { sp28[1] = temp_fv0f; } while (0);
  do { temp_fs0 = sp18[0];
  {
    void *__fence_temp_s1;
    do
    {
      __fence_temp_s1 = temp_s1;
    }
    while (0);
    sp28[0] = temp_ft0 + (*((f32 *) (((s8 *) __fence_temp_s1) + 0x24)));
  }
  do { do { do { sp28[1] = temp_fv0f + (*((f32 *) (((s8 *) temp_s1) + 0x28))); } while (0); } while (0); } while (0);
  sp18[0] = *((f32 *) (((s8 *) temp_v0) + (-0x10)));
  sp28[2] = temp_fv1f_2 + (*((f32 *) (((s8 *) temp_s1) + 0x2C)));
  sp18[1] = *((f32 *) (((s8 *) temp_v0) + (-0xC)));
  do { sp18[2] = *((s32 *) (((s8 *) temp_v0) + (-8))); } while (0);
  sp18[1] += temp_ft1f;
  temp_fv0 = func_802BAAF8(sp18, sp28, 0x3F800000);
  D_80061A10 = D_8006A59C; } while (0);
  if ((D_8006A5A0 != 0) && (temp_fv0 != temp_fs0))
  {
    var_s0 = 0;
    if (D_80052774 > 0)
    {
      temp_fs1f = *((f32 *) 0x21866C);
      temp_fs0 = *((f32 *) 0x218670);
      temp_fs1 = *((f32 *) 0x218674);
      temp_fs0f = *((f32 *) 0x218678);
      do
      {
        var_fv0 = func_802C880C(D_8006A5A0) - (*((f32 *) (((s8 *) temp_s1) + 0x1C)));
        if (temp_fs1f < var_fv0)
        {
          do
          {
            var_fv0 -= temp_fs0;
          }
          while (0);
        }
        if (var_fv0 < temp_fs1)
        {
          do
          {
            do
            {
              var_fv0 += temp_fs0;
            }
            while (0);
          }
          while (0);
        }
        var_s0 += 1;
        *((f32 *) (((s8 *) temp_s1) + 0x1C)) = (f32) ((*((f32 *) (((s8 *) temp_s1) + 0x1C))) + (var_fv0 * temp_fs0f));
      }
      while (var_s0 < D_80052774);
    }
  }
  if (func_802CA6E0(D_8007558C) == 0.0f)
  {
    func_8023DF7C(D_8007558C - 0x24, D_80075518, 0x1A, 0xA, 0x28, 2);
  }
  if (!(D_8002D420 & 8))
  {
    func_8023DF7C(D_8007558C - 0x24, D_80075518, 0x1A, 0xA, 0x28, 2);
  }
  __base_D_8002DBD0 = D_8002DBD0;
  if ((*((s32 *) (((s8 *) __base_D_8002DBD0) + 8))) != 0)
  {
    if ((*((s32 *) (((s8 *) __base_D_8002DBD0) + 0x18))) != 0)
    {
      func_8023DF7C(D_8007558C - 0x24, D_80075518, 0x12, 0xA, 0x28, 2);
    }
    if ((*((s32 *) (((s8 *) __base_D_8002DBD0) + 8))) == 0)
    {
      goto block_19;
    }
    goto block_20;
  }
  block_19:
  if (D_8002DBE8 != 0)
  {
    block_20:
    func_8023DF7C(D_80075568, D_80075518, 0x1A, 0xA, 0x28, 2);

  }

  if (func_802C9C58() == 0)
  {
    func_8023DF7C(D_80075568, D_80075518, 0x12, 0xA, 0x28, 2);
  }
}

