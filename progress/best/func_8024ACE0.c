s32 func_80109318(s32, void *, s32);
s32 func_80109918(void *, s32, s32);
s32 func_80109A1C(s32);
f32 func_802369D8(s32 *, void *);
s32 func_80254770(void *, f32);
extern s32 D_8002DC40;
extern s32 D_80074BB0;
extern s32 D_8007558C;
typedef struct 
{
  f32 __repair_v[3];
} __repair_vec3;
typedef struct 
{
  s32 f0;
  u8 pad_4[0x8];
  f32 fC;
  f32 f10;
  f32 f14;
  f32 f18;
  s32 f1C;
} PtrRec_temp_s0;
volatile long long func_8024ACE0(void *arg0)
{
  f32 sp10[3];
  f32 sp20[3];
  f32 temp_ft0;
  f32 temp_ft0f;
  f32 temp_ft1;
  f32 temp_fv0;
  f32 temp_fv0_2;
  f32 temp_fv0f;
  f32 temp_fv0f_2;
  f32 temp_fv1;
  f32 temp_fv1f;
  void *temp_s0;
  void *temp_s1;
  void *temp_s1_2;
  void *temp_s2;
  void *temp_v0;
  s32 *__base_D_8002DC40;
  __base_D_8002DC40 = &D_8002DC40;
  temp_s1 = *((s32 **) (((char *) arg0) + 8));
  temp_s2 = *((s32 **) (((char *) arg0) + 0xC));
  temp_s0 = *((s32 **) (((char *) temp_s1) + 0x6C));
  func_80254770(temp_s1, 40000.0f);
  *__base_D_8002DC40 = ((PtrRec_temp_s0 *) temp_s0)->f0;
  if ((*__base_D_8002DC40) != 2)
  {
    if ((*__base_D_8002DC40) < 3)
    {
      if ((*__base_D_8002DC40) != 1)
      {
        return;
      }
      temp_fv0 = ((PtrRec_temp_s0 *) temp_s0)->f18 + (D_80074BC0 * (*((f32 *) 0x202E3C)));
      temp_fv0f = *((f32 *) 0x202E40);
      ((PtrRec_temp_s0 *) temp_s0)->f18 = temp_fv0;
      if (temp_fv0f <= temp_fv0)
      {
        ((PtrRec_temp_s0 *) temp_s0)->f18 = temp_fv0f;
        ((PtrRec_temp_s0 *) temp_s0)->f0 = 3;
        if ((*((s16 *) (((char *) arg0) + 0x14))) == 0x21F)
        {
          func_80109318(0x183, temp_s1 + 0x24, 0);
        }
        if ((*((s16 *) (((char *) arg0) + 0x14))) == 0x164)
        {
          func_80109A1C(((PtrRec_temp_s0 *) temp_s0)->f1C);
          ((PtrRec_temp_s0 *) temp_s0)->f1C = 0;
        }
      }
      goto block_26;
    }
    if (((*__base_D_8002DC40) == 3) && ((temp_s1_2 = temp_s1 + 0x24, *__base_D_8002DC40 = 1, (*((f32 *) 0x202E30)) < func_802369D8(&D_8007558C, temp_s1_2))))
    {
      if ((*((s16 *) (((char *) arg0) + 0x14))) == 0x164)
      {
        ((PtrRec_temp_s0 *) temp_s0)->f1C = func_80109918(temp_s1_2, 0x7F, 0xF4);
        ((PtrRec_temp_s0 *) temp_s0)->f0 = 2;
      }
      else
      {
        ((PtrRec_temp_s0 *) temp_s0)->f0 = 2;
      }
      if ((*((s16 *) (((char *) arg0) + 0x14))) == 0x21F)
      {
        func_80109318(0x184, temp_s1_2, 0);
      }
      if (D_80074BB0 == 0xE)
      {
        func_80109318(-1, temp_s1_2, 0);
      }
    }
  }
  else
  {
    temp_fv1 = ((PtrRec_temp_s0 *) temp_s0)->f18;
    *__base_D_8002DC40 = 1;
    temp_fv0_2 = ((PtrRec_temp_s0 *) temp_s0)->f18 - (D_80074BC0 * (*((f32 *) 0x202E34)));
    ((PtrRec_temp_s0 *) temp_s0)->f18 = temp_fv0_2;
    if (temp_fv0_2 <= 0.0f)
    {
      ((PtrRec_temp_s0 *) temp_s0)->f18 = 0.0f;
      ((PtrRec_temp_s0 *) temp_s0)->f0 = 0;
      if (D_80074BB0 == 0xE)
      {
        func_80109318(0x1CE, temp_s1 + 0x24, 0);
      }
      *((__repair_vec3 *) (((s8 *) temp_s1) + 0x24)) = *((__repair_vec3 *) (((s8 *) temp_s0) + 0xC));
      if ((*((s16 *) (((char *) arg0) + 0x14))) == 0x164)
      {
        func_80109A1C(((PtrRec_temp_s0 *) temp_s0)->f1C);
        ((PtrRec_temp_s0 *) temp_s0)->f1C = 0;
      }
    }
    else
    {
      if ((*((s16 *) (((char *) arg0) + 0x14))) == 0x21F)
      {
        temp_fv0f_2 = *((f32 *) 0x202E38);
        if ((temp_fv0f_2 < temp_fv1) && (temp_fv0_2 <= temp_fv0f_2))
        {
          func_80109318(0x182, temp_s1 + 0x24, 0);
        }
      }
      block_26:
      temp_fv1f = ((PtrRec_temp_s0 *) temp_s0)->f18 * (*((f32 *) (((char *) temp_s2) + 0xC)));

      sp10[0] = temp_fv1f;
      sp10[1] = ((PtrRec_temp_s0 *) temp_s0)->f18 * (*((f32 *) (((char *) temp_s2) + 0x10)));
      sp10[2] = ((PtrRec_temp_s0 *) temp_s0)->f18 * (*((f32 *) (((char *) temp_s2) + 0x14)));
      temp_v0 = temp_s1 + 0x34;
      temp_ft1 = *((f32 *) (((char *) sp10) + 4));
      temp_ft0f = *((f32 *) (((char *) sp10) + 8));
      temp_ft0 = ((temp_fv1f * (*((f32 *) (((char *) temp_s1) + 0x34)))) + (temp_ft1 * (*((f32 *) (((char *) temp_v0) + 4))))) + (temp_ft0f * (*((f32 *) (((char *) temp_v0) + 8))));
      sp20[0] = temp_ft0;
      sp20[1] = ((temp_fv1f * (*((f32 *) (((char *) temp_v0) + 0xC)))) + (temp_ft1 * (*((f32 *) (((char *) temp_v0) + 0x10))))) + (temp_ft0f * (*((f32 *) (((char *) temp_v0) + 0x14))));
      sp20[2] = ((temp_fv1f * (*((f32 *) (((char *) temp_v0) + 0x18)))) + (temp_ft1 * (*((f32 *) (((char *) temp_v0) + 0x1C))))) + (temp_ft0f * (*((f32 *) (((char *) temp_v0) + 0x20))));
      *((f32 *) (((char *) temp_s1) + 0x24)) = (f32) (((PtrRec_temp_s0 *) temp_s0)->fC + temp_ft0);
      *((f32 *) (((char *) temp_s1) + 0x28)) = (f32) (((PtrRec_temp_s0 *) temp_s0)->f10 + sp20[1]);
      *((f32 *) (((char *) temp_s1) + 0x2C)) = (f32) (((PtrRec_temp_s0 *) temp_s0)->f14 + sp20[2]);
    }
  }
}

