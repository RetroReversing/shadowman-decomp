s32 func_80109918(void *, s32, s32);
s32 releaseSoundEntry(s32);
s32 func_80239A3C(f32);
s32 func_8026E4E8(void *, s32);
extern s32 D_8002D390;
inline static char *inline_fn(void *arg0)
{
  return (char *) arg0;
}

inline static char *inline_fn2()
{
  return inline_fn(&D_8002D390) + 0;
}

inline static f32 inline_fn23()
{
  return *((f32 *) 0x202EDC);
}

void func_8024C440(void *arg0)
{
  f32 sp10[3];
  f32 sp20[3];
  s32 var_a1;
  f32 temp_fs0;
  f32 temp_ft1;
  f32 temp_ft1_2;
  f32 temp_ft1f;
  f32 temp_ft1f_2;
  f32 temp_fv0f;
  f32 temp_fv0f_2;
  f32 temp_fv0f_3;
  f32 temp_fv1;
  f32 temp_fv1f;
  s32 temp_v1;
  void *temp_s0;
  void *temp_s1;
  void *var_a0;
  temp_s1 = *((s32 **) (inline_fn(arg0) + 8));
  temp_s0 = *((s32 **) (inline_fn(temp_s1) + 0x6C));
  if (((u32) ((*((u16 *) (inline_fn(temp_s1) + 0x7A))) - 1)) < 2U)
  {
    *((s32 *) (inline_fn(temp_s0) + 0)) = 1;
    if (((s16) (*((u16 *) (inline_fn(temp_s1) + 0x7A)))) == 1)
    {
      *((s32 *) (inline_fn(temp_s0) + 8)) = -1;
    }
    else
    {
      *((s32 *) (inline_fn(temp_s0) + 8)) = 1;
    }
    temp_ft1f = inline_fn23();
    *((f32 *) (inline_fn(temp_s0) + 4)) = *((f32 *) ((f32 *) 0x202ED8));
    sp10[0] = 0.0f;
    sp10[1] = 0;
    sp10[2] = -(((*((f32 *) (inline_fn(temp_s0) + 4))) - temp_ft1f) * ((f32) (*((s32 *) (inline_fn(temp_s0) + 8)))));
    func_80239A3C(*((f32 *) (inline_fn(temp_s1) + 0x1C)));
    temp_ft1f = *((f32 *) (inline_fn(sp10) + 4));
    temp_ft1 = *((f32 *) (inline_fn(sp10) + 8));
    temp_fv1f = ((sp10[0] * (*((f32 *) inline_fn2()))) + (temp_ft1f * (*((f32 *) (inline_fn(&D_8002D390) + 4))))) + (temp_ft1 * (*((f32 *) (inline_fn(&D_8002D390) + 8))));
    temp_fv0f = ((sp10[0] * (*((f32 *) (inline_fn(&D_8002D390) + 0xC)))) + (temp_ft1f * (*((f32 *) (inline_fn(&D_8002D390) + 0x10))))) + (temp_ft1 * (*((f32 *) (inline_fn(&D_8002D390) + 0x14))));
    sp20[0] = temp_fv1f;
    sp20[1] = temp_fv0f;
    sp20[2] = ((sp10[0] * (*((f32 *) (inline_fn(&D_8002D390) + 0x18)))) + (temp_ft1f * (*((f32 *) (inline_fn(&D_8002D390) + 0x1C))))) + (temp_ft1 * (*((f32 *) (inline_fn(&D_8002D390) + 0x20))));
    do
    {
      *((f32 *) (inline_fn(temp_s1) + 0x24)) = (f32) ((*((f32 *) (inline_fn(temp_s1) + 0x24))) + temp_fv1f);
    }
    while (0);
    *((f32 *) (inline_fn(temp_s1) + 0x28)) = (f32) ((*((f32 *) (inline_fn(temp_s1) + 0x28))) + sp20[1]);
    *((f32 *) (inline_fn(temp_s1) + 0x2C)) = (f32) ((*((f32 *) (inline_fn(temp_s1) + 0x2C))) + sp20[2]);
    *((u16 *) (inline_fn(temp_s1) + 0x7A)) = 0U;
  }
  temp_v1 = *((s32 *) (inline_fn(temp_s0) + 0));
  if (((u32) (temp_v1 - 2)) < 2U)
  {
    temp_fv0f_2 = *((f32 *) (inline_fn(temp_s0) + 4));
    if ((*((f32 *) 0x202EE0)) < temp_fv0f_2)
    {
      if (temp_v1 == 2)
      {
        *((s32 *) (inline_fn(temp_s0) + 0)) = 3;
        if ((*((u8 *) (inline_fn(*((s32 **) (inline_fn(arg0) + 0xC))) + 0x28))) == 1)
        {
          *((s32 *) (inline_fn(temp_s0) + 0x20)) = func_80109918(temp_s1 + 0x24, 0x7F, 0xED);
        }
        else
        {
          *((s32 *) (inline_fn(temp_s0) + 0x20)) = func_80109918(temp_s1 + 0x24, 0x7F, 0xF4);
        }
      }
      temp_fv0f_3 = (*((f32 *) (inline_fn(temp_s0) + 4))) + (2.0f * gFragVelocityScale);
      temp_fs0 = *((f32 *) 0x202EE4);
      *((f32 *) (inline_fn(temp_s0) + 4)) = temp_fv0f_3;
      if (temp_fs0 < temp_fv0f_3)
      {
        releaseSoundEntry(*((s32 *) (inline_fn(temp_s0) + 0x20)));
        *((s32 *) (inline_fn(temp_s0) + 0)) = 1;
        *((s32 *) (inline_fn(temp_s0) + 0x20)) = 0;
        *((f32 *) (inline_fn(temp_s0) + 4)) = temp_fs0;
        if ((*((s32 *) (inline_fn(temp_s0) + 8))) == (-1))
        {
          var_a0 = temp_s0 + 0xC;
          var_a1 = 1;
        }
        else
        {
          var_a0 = temp_s0 + 0xC;
          var_a1 = 2;
        }
        func_8026E4E8(var_a0, var_a1);
      }
      sp10[0] = 0.0f;
      sp10[1] = 0;
      sp10[2] = -(((*((f32 *) (inline_fn(temp_s0) + 4))) - (*((f32 *) 0x202EE8))) * ((f32) (*((s32 *) (inline_fn(temp_s0) + 8)))));
      func_80239A3C(*((f32 *) (inline_fn(temp_s1) + 0x1C)));
      temp_ft1f_2 = *((f32 *) (inline_fn(sp10) + 4));
      temp_ft1_2 = *((f32 *) (inline_fn(sp10) + 8));
      temp_fv1 = ((sp10[0] * (*((f32 *) (inline_fn(&D_8002D390) + 0)))) + (temp_ft1f_2 * (*((f32 *) (inline_fn(&D_8002D390) + 4))))) + (temp_ft1_2 * (*((f32 *) (inline_fn(&D_8002D390) + 8))));
      sp20[0] = temp_fv1;
      sp20[1] = ((sp10[0] * (*((f32 *) (inline_fn(&D_8002D390) + 0xC)))) + (temp_ft1f_2 * (*((f32 *) (inline_fn(&D_8002D390) + 0x10))))) + (temp_ft1_2 * (*((f32 *) (inline_fn(&D_8002D390) + 0x14))));
      sp20[2] = ((sp10[0] * (*((f32 *) (inline_fn(&D_8002D390) + 0x18)))) + (temp_ft1f_2 * (*((f32 *) (inline_fn(&D_8002D390) + 0x1C))))) + (temp_ft1_2 * (*((f32 *) (inline_fn(&D_8002D390) + 0x20))));
      *((f32 *) (inline_fn(temp_s1) + 0x24)) = (f32) (temp_fv1 + (*((f32 *) (inline_fn(temp_s0) + 0xC))));
      *((f32 *) (inline_fn(temp_s1) + 0x28)) = (f32) (sp20[1] + (*((f32 *) (inline_fn(temp_s0) + 0x10))));
      *((f32 *) (inline_fn(temp_s1) + 0x2C)) = (f32) (sp20[2] + (*((f32 *) (inline_fn(temp_s0) + 0x14))));
      return;
    }
    *((f32 *) (inline_fn(temp_s0) + 4)) = (f32) (temp_fv0f_2 + gFragVelocityScale);
  }
}
