s32 func_80234CDC();
s32 func_80234CE8(s32 *, f32);
s32 func_8023641C(s32 *, f32);
s32 func_80239FCC(f32 *, f32 *, void *);
extern s32 D_8002DBD0;
extern s32 D_80044EB0;
extern s32 D_80044F60;
extern s32 D_800453D8;
extern s32 D_80072C18;
extern s32 D_80075518;
extern s32 D_80075568;
extern s32 D_800755F8;
extern f32 D_8007BDDC;
extern s32 D_8007BE20;
extern s32 D_8007BED4;
inline static s32 *inline_fn(u8 *arg0)
{
  return (s32 *) arg0;
}

void func_802BB408(void)
{
    s32 *__base_D_80075568;
  s32 *__base_D_800453D8;
  s32 *__base_D_80044EB0;
  s32 *__base_D_8002DBD0;
  f32 sp10[4];
  f32 sp20[4];
  f32 sp30;
  f32 sp34;
  f32 sp38;
  f32 temp_a1_2;
  f32 temp_ft0;
  f32 temp_fv0f;
  s32 temp_v0;
  
  u16 temp_a1;
  void *temp_v0_2;
void *__repair_phase_temp_v0_2;
  u8 *gbase = (u8 *) (&D_80075518);
  s32 temp;
  temp_a1 = *((u16 *) ((((*((s16 *) (gbase + 4))) * 0x38) + (*inline_fn(gbase + 0x30))) + 0x34));
  temp = (s32) (temp_a1 & 1);
  __base_D_80044EB0 = &D_80044EB0;
  *inline_fn(((char *) __base_D_80044EB0) + 0) = temp;
  *inline_fn(((char *) __base_D_80044EB0) + 0x58) = (s32) (temp_a1 & 2);
  *inline_fn(((char *) __base_D_80044EB0) + 0xB0) = (s32) (temp_a1 & 4);
  if ((((*((s16 *) (((char *) (&D_80075518)) + 0x22))) == 0x40) || ((*((s16 *) (((char *) (&D_80075518)) + 0x22))) == 0x4A)) || ((*((s16 *) (((char *) (&D_80075518)) + 0x22))) == 0x49))
  {
    D_80044F60 = 0;
  }
  __base_D_80075568 = &D_80075568;
  if (((u32) (((u16) (*((s16 *) (((char *) inline_fn(((u8 *) (__base_D_80075568)) - 0x50)) + 0x22)))) - 0x17)) < 3U)
  {
    D_80044F60 = 0;
  }
  temp = temp_a1 & 8;
  *inline_fn(((char *) __base_D_80044EB0) + 0x160) = (s32) (temp_a1 & 0x10);
  *inline_fn(((char *) __base_D_80044EB0) + 0x1B8) = (s32) (temp_a1 & 0x20);
  temp_v0 = temp_a1 & 0x40;
  *inline_fn(((char *) __base_D_80044EB0) + 0x210) = temp_v0;
  *inline_fn(((char *) __base_D_80044EB0) + 0x268) = temp_v0;
  *inline_fn(((char *) __base_D_80044EB0) + 0x2C0) = temp_v0;
  *inline_fn(((char *) __base_D_80044EB0) + 0x318) = temp_v0;
  *inline_fn(((char *) __base_D_80044EB0) + 0x370) = (s32) (temp_a1 & 0x100);
  *inline_fn(((char *) __base_D_80044EB0) + 0x108) = temp;
  *inline_fn(((char *) __base_D_80044EB0) + 0x420) = (s32) (temp_a1 & 0x400);
  *inline_fn(((char *) __base_D_80044EB0) + 0x478) = temp;
  *inline_fn(((char *) __base_D_80044EB0) + 0x4D0) = (s32) (temp_a1 & 0x800);
  if (((u32) (((u16) (*((s16 *) (((char *) inline_fn(((u8 *) (__base_D_80075568)) - 0x50)) + 4)))) - 0x17)) < 3U)
  {
    *inline_fn(((char *) __base_D_80044EB0) + 0x478) = 0;
  }
  D_8007BED4 = 0;
  if (D_800755F8 == 0)
  {
    if (!((*((u16 *) (((char *) inline_fn(((u8 *) (__base_D_80075568)) - 0x50)) + 0x1C))) & 4))
    {
      *((s32 *) (((char *) __base_D_80044EB0) + 0x3C8)) = 0;
    }
    else
    {
      *((s32 *) (((char *) __base_D_80044EB0) + 0x3C8)) = 1;
      __repair_phase_temp_v0_2 = (D_80072C18 << 6) + (*((s32 *) (((char *) ((s32 *) (((u8 *) (__base_D_80075568)) - 0x50))) + 0x40)));
      sp10[0] = (*((f32 *) (((char *) __repair_phase_temp_v0_2) + 0x24))) - (*((f32 *) (((char *) (__base_D_80075568)) + 0x24)));
      sp10[1] = (*((f32 *) (((char *) __repair_phase_temp_v0_2) + 0x28))) - (*((f32 *) (((char *) (__base_D_80075568)) + 0x28)));
      sp10[2] = (*((f32 *) (((char *) __repair_phase_temp_v0_2) + 0x2C))) - (*((f32 *) (((char *) (__base_D_80075568)) + 0x2C)));
      func_80239FCC(sp10, sp20, (__base_D_80075568) + 0x34);
      *((f32 *) (((char *) __base_D_80044EB0) + 0x3CC)) = sp20[0];
      *((f32 *) (((char *) __base_D_80044EB0) + 0x3D0)) = sp20[1];
      *((f32 *) (((char *) __base_D_80044EB0) + 0x3D4)) = sp20[2];
    }
  }
  else
  {
    *((s32 *) (((char *) __base_D_80044EB0) + 0x3C8)) = 1;
    temp_v0_2 = (D_80072C18 << 6) + (*((s32 *) (((char *) ((s32 *) (((u8 *) (__base_D_80075568)) - 0x50))) + 0x40)));
    sp10[0] = (*((f32 *) (((char *) temp_v0_2) + 0x24))) - (*((f32 *) (((char *) (__base_D_80075568)) + 0x24)));
    sp10[1] = (*((f32 *) (((char *) temp_v0_2) + 0x28))) - (*((f32 *) (((char *) (__base_D_80075568)) + 0x28)));
    sp10[2] = (*((f32 *) (((char *) temp_v0_2) + 0x2C))) - (*((f32 *) (((char *) (__base_D_80075568)) + 0x2C)));
    func_80239FCC(sp10, sp20, (__base_D_80075568) + 0x34);
    *((f32 *) (((char *) __base_D_80044EB0) + 0x3CC)) = sp20[0];
    *((f32 *) (((char *) __base_D_80044EB0) + 0x3D0)) = sp20[1];
    *((f32 *) (((char *) __base_D_80044EB0) + 0x3D4)) = sp20[2];
  }
  __base_D_8002DBD0 = &D_8002DBD0;
  if (((*((s32 *) (((char *) __base_D_8002DBD0) + 8))) != 0) && ((*((s32 *) (((char *) __base_D_8002DBD0) + 0x18))) != 0))
  {
    *((s32 *) (((char *) __base_D_80044EB0) + 0xB0)) = 0;
    *((s32 *) (((char *) __base_D_80044EB0) + 0x370)) = 0;
  }
  func_80234CDC();
  __base_D_800453D8 = &D_800453D8;
  temp_fv0f = (*((f32 *) (((char *) __base_D_800453D8) + 0x1C))) * (*((f32 *) 0x217FA0));
  do
  {
    temp_ft0 = temp_fv0f * temp_fv0f;
  }
  while (0);
  sp30 = temp_fv0f;
  sp34 = temp_fv0f;
  sp38 = temp_fv0f;
  temp_a1_2 = sqrtf((2.0f * temp_ft0) + temp_ft0) + (*((f32 *) 0x217FA4));
  *((f32 *) (((char *) (&D_8007BE20)) + 0)) = (f32) ((*((f32 *) (((char *) (__base_D_80075568)) + 0x24))) + temp_fv0f);
  *((f32 *) (((char *) (&D_8007BE20)) + 4)) = (f32) ((*((f32 *) (((char *) (__base_D_80075568)) + 0x28))) + temp_fv0f);
  *((s32 *) (((char *) (&D_8007BE20)) + 8)) = (f32) ((*((f32 *) (((char *) (__base_D_80075568)) + 0x2C))) + temp_fv0f);
  D_8007BDDC = temp_a1_2;
  func_80234CE8(&D_8007BE20, temp_a1_2);
  func_8023641C(&D_8007BE20, D_8007BDDC);
  *((f32 *) (((char *) __base_D_800453D8) + 4)) = (f32) (*((f32 *) (((char *) (__base_D_80075568)) + 0x24)));
  *((f32 *) (((char *) __base_D_800453D8) + 8)) = (f32) (*((f32 *) (((char *) (__base_D_80075568)) + 0x28)));
  *((f32 *) (((char *) __base_D_800453D8) + 0xC)) = (f32) (*((f32 *) (((char *) (__base_D_80075568)) + 0x2C)));
  *((f32 *) (((char *) __base_D_800453D8) + 0x10)) = (f32) (*((f32 *) (((char *) (__base_D_80075568)) + 0xC)));
  *((f32 *) (((char *) __base_D_800453D8) + 0x14)) = (f32) (*((f32 *) (((char *) (__base_D_80075568)) + 0x10)));
  *((f32 *) (((char *) __base_D_800453D8) + 0x18)) = (f32) (*((f32 *) (((char *) (__base_D_80075568)) + 0x14)));
}

