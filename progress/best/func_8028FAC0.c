extern void *D_8007AFF8;
extern void *D_8006A4FC;
extern u8 D_80075568[];
s32 func_80109318(s16, void *, s32);
s32 func_80113AD0();
void func_80270090(u8);
f32 func_802701A4(f32, f32, s32, s32, f32, f32, f32);
void func_80270E0C(f32);
s32 func_80270E5C();
u8 func_80272144(f32, u8);
s32 func_802745C4(s32, s32, s32, s32);
s32 func_802776D8(u8);
s32 func_8029001C();
s32 func_80290098(f32);
s32 func_80290320();
s32 func_8029045C();
typedef struct
{
    u8 pad0[0x24];
    f32 m24;
    f32 m28;
    f32 m2C;
} View_D_80075568;
void func_8028FAC0(void)
{
  u32 lit_8006A4FC;
  u32 lit_8007AFF8;
  f32 temp_f0;
  f32 temp_f0_2;
  f32 temp_f0_3;
  f32 temp_f5;
  f32 var_f0;
  f32 var_f12;
  f32 var_f2;
  s16 temp_v0_4;
  s16 temp_v0_5;
  s16 var_a0;
  s32 temp_a0_4;
  s32 temp_ret;
  s32 var_condition_bit;
  s32 temp_a0_3;
  u16 temp_a1;
  u16 temp_a1_2;
  u16 temp_v0_2;
  u16 temp_v0_3;
  short temp_v1_3;
  void *temp_a0;
  
  void *temp_v0_6;
  void *temp_v1;
  void *temp_v1_2;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *var_a1;
  lit_8007AFF8 = 0x8007AFF8;
  temp_v1 = *((void **) lit_8007AFF8);
  lit_8006A4FC = 0x8006A4FC;
  temp_f0 = (*((f32 *) (((s8 *) temp_v1) + 0xD4))) - (*((f32 *) 0x215610));
  *((s32 *) (((s8 *) (*((void **) lit_8006A4FC))) + 0x10)) = 0;
  *((f32 *) (((s8 *) temp_v1) + 0xD4)) = temp_f0;
  if (temp_f0 <= 0.0f)
  {
    var_condition_bit = 1;
    if ((*((u8 *) (((s8 *) temp_v1) + 0x38))) == var_condition_bit)
    {
      *((f32 *) (((s8 *) (*((void **) lit_8007AFF8))) + 0xD4)) = (f32) ((func_80113AD0() % 63) + 0x3F);
    }
    temp_a0 = *((void **) lit_8007AFF8);
    temp_f5 = *((f32 *) 0x215614);
    temp_f0_2 = *((f32 *) (((s8 *) temp_a0) + 0xD4));
    var_condition_bit = temp_f5 < temp_f0_2;
    if (!(temp_f5 < temp_f0_2))
    {
      if ((*((u8 *) (((s8 *) temp_a0) + 0x38))) == 1)
      {
        var_condition_bit = temp_f5 < temp_f0_2;
        goto block_6;
      }
    }
    else
    {
      block_6:
      var_a0 = 0xB1;

      if (var_condition_bit)
      {
        var_a1 = (*((void **) lit_8006A4FC)) + 0x24;
        func_80109318(var_a0, var_a1, 0);
      }
      else
      {
        var_a1 = (*((void **) lit_8006A4FC)) + 0x24;
        var_a0 = (func_80113AD0((void *) 0xB1) % 3) + 0x8E;
        func_80109318(var_a0, var_a1, 0);
      }
    }
  }
  temp_v1_2 = *((void **) lit_8007AFF8);
  temp_v0_2 = *((u16 *) (((s8 *) temp_v1_2) + 0x98));
  if (temp_v0_2 != 0)
  {
    *((u16 *) (((s8 *) temp_v1_2) + 0x98)) = (u16) (temp_v0_2 - 1);
  }
  func_80270E5C();
  temp_a0 = *((void **) lit_8007AFF8);
  temp_v1_3 = *((u8 *) (((s8 *) temp_a0) + 0x3B));
  switch (temp_v1_3)
  {
  case 0:
    func_802745C4(-1, -1, -1, 0);
    return;
  case 1:
    if ((*((u8 *) (((s8 *) temp_a0) + 0x38))) == temp_v1_3)
    {
      if ((func_80272144(*((f32 *) 0x215618), 1) & 0xFF) && (!(func_8029001C() & 0xFF)))
      {
        func_80270090(0x14);
        return;
      }
      return;
    }
    func_80270090(2);
    return;
  case 0x14:
    *((f32 *) (((s8 *) temp_a0) + 0x70)) = (f32) (((View_D_80075568 *) D_80075568)->m24);
    var_f2 = (*((f32 *) (((s8 *) temp_a0) + 0x84))) + (*((f32 *) 0x21561C));
    *((f32 *) (((s8 *) temp_a0) + 0x74)) = (f32) (((View_D_80075568 *) D_80075568)->m28);
    *((f32 *) (((s8 *) temp_a0) + 0x78)) = (f32) (((View_D_80075568 *) D_80075568)->m2C);
    if (var_f2 < 0.0f)
    {
      var_f2 += *((f32 *) 0x215620);
    }
    temp_f0_3 = *((f32 *) 0x215624);
    if (temp_f0_3 < var_f2)
    {
      var_f2 -= temp_f0_3;
    }
    *((f32 *) (((s8 *) (*((s32 *) lit_8006A4FC))) + 0x1C)) = var_f2;
    func_802776D8(*((u8 *) (((s8 *) temp_a0) + 0x3B)));
    temp_v1_4 = *((void **) lit_8007AFF8);
    *((s16 *) (((s8 *) temp_v1_4) + 0xAC)) = 0x32;
    *((s16 *) (((s8 *) temp_v1_4) + 0xAA)) = 0xFA;
    *((u16 *) (((s8 *) temp_v1_4) + 0xA0)) = 0xC8U;
    *((f32 *) (((s8 *) (*((void **) lit_8007AFF8))) + 0xD4)) = (f32) (func_80113AD0() & 0xF);
    func_80270090(2);
    return;
  case 2:
    temp_a1 = (u16) (*((s16 *) (((s8 *) temp_a0) + 0xAC)));
    if ((*((s16 *) (((s8 *) temp_a0) + 0xAC))) != 0)
    {
      *((s16 *) (((s8 *) temp_a0) + 0xAC)) = (s16) (temp_a1 - 1);
      func_80270E0C((f32) (*((s8 *) (((s8 *) temp_a0) + 0x9D))));
    }
    temp_a0 = *((void **) lit_8007AFF8);
    temp_a1_2 = (u16) (*((s16 *) (((s8 *) temp_a0) + 0xA4)));
    if ((*((s16 *) (((s8 *) temp_a0) + 0xA4))) != 0)
    {
      var_f0 = *((f32 *) 0x215628);
      *((s16 *) (((s8 *) temp_a0) + 0xA4)) = (s16) (temp_a1_2 - 1);
      goto block_39;
    }
    *((s32 *) (((s8 *) (*((s32 *) lit_8006A4FC))) + 0x10)) = 0;
    if ((*((s16 *) (((s8 *) temp_a0) + 0xA6))) != 0)
    {
      temp_v0_3 = (*((u16 *) (((s8 *) temp_a0) + 0xA8))) - 1;
      *((u16 *) (((s8 *) temp_a0) + 0xA8)) = temp_v0_3;
      if ((s16) temp_v0_3 < 0)
      {
        var_f0 = *((f32 *) 0x21562C);
        *((s16 *) (((s8 *) temp_a0) + 0xA6)) = (s16) (((u16) (*((s16 *) (((s8 *) temp_a0) + 0xA6)))) - 1);
        block_39:
        *((f32 *) (((s8 *) (*((s32 *) lit_8006A4FC))) + 0x10)) = var_f0;

      }
    }
    if (((s32) (*((s32 *) (((s8 *) (*((s32 *) lit_8007AFF8))) + 0xA4)))) == 0)
    {
      temp_v1_5 = *((s32 *) lit_8007AFF8);
      temp_v0_4 = (func_80113AD0() & 0xF) + 0xF;
      *((s16 *) (((s8 *) temp_v1_5) + 0xA4)) = temp_v0_4;
      *((s16 *) (((s8 *) temp_v1_5) + 0xA6)) = temp_v0_4;
      *((u16 *) (((s8 *) (*((s32 *) lit_8007AFF8))) + 0xA8)) = (u16) (func_80113AD0() & 0x1E);
    }
    temp_v1_6 = *((s32 *) lit_8007AFF8);
    *((u16 *) (((s8 *) temp_v1_6) + 0xA0)) = (u16) ((*((u16 *) (((s8 *) temp_v1_6) + 0xA0))) - 1);
    temp_a0_3 = (u16) (*((s16 *) (((s8 *) temp_v1_6) + 0xAA)));
    if ((*((s16 *) (((s8 *) temp_v1_6) + 0xAA))) != 0)
    {
      temp_v0_5 = temp_a0_3 - 1;
      *((s16 *) (((s8 *) temp_v1_6) + 0xAA)) = temp_v0_5;
      if ((temp_v0_5 << 0x10) <= 0)
      {
        *((s16 *) (((s8 *) (*((s32 *) lit_8007AFF8))) + 0xAA)) = (s16) (func_80113AD0((void *) temp_a0_3) & 0x16);
        *((s16 *) (((s8 *) (*((s32 *) lit_8007AFF8))) + 0xAC)) = (s16) (func_80113AD0() & 0x16);
        temp_ret = func_80113AD0();
        temp_a0_4 = temp_ret / 100;
        if ((temp_ret % 100) >= 0x33)
        {
          *((s16 *) (((s8 *) (*((s32 *) lit_8007AFF8))) + 0x9C)) = (func_80113AD0((void *) temp_a0_4) & 7) + 7;
        }
        else
        {
          *((s16 *) (((s8 *) (*((s32 *) lit_8007AFF8))) + 0x9C)) = -((func_80113AD0((void *) temp_a0_4) & 7) + 7);
        }
      }
    }
    temp_v1_7 = *((s32 *) lit_8006A4FC);
    temp_v0_6 = *((s32 *) lit_8007AFF8);
    if ((func_802701A4(*((f32 *) (((s8 *) temp_v0_6) + 0xC8)), *((f32 *) (((s8 *) temp_v0_6) + 0xCC)), *((s32 *) (((s8 *) temp_v0_6) + 0xD0)), *((s32 *) (((s8 *) temp_v1_7) + 0x24)), *((f32 *) (((s8 *) temp_v1_7) + 0x28)), *((f32 *) (((s8 *) temp_v1_7) + 0x2C)), *((f32 *) 0x215630)) != (*((f32 *) 0x215634))) || (((s16) (*((u16 *) (((s8 *) (*((s32 *) lit_8007AFF8))) + 0xA0)))) <= 0))
    {
      *((u8 *) (((s8 *) (*((s32 *) lit_8007AFF8))) + 0x38)) = 0U;
      if ((*((u16 *) (((s8 *) (*((s32 *) lit_8007AFF8))) + 0x90))) == 0)
      {
        func_80290320();
      }
      else
      {
        func_8029045C();
      }
    }
    if ((*((u8 *) (((s8 *) (*((s32 *) lit_8007AFF8))) + 0x38))) == 1)
    {
      func_80290098(*((f32 *) 0x21563C));
    }
    else
    {
      func_80290098(*((f32 *) 0x215638));
    }
    *((s16 *) (((s8 *) (*((s32 *) lit_8007AFF8))) + 0x9A)) = 0;
    return;
  }
}
