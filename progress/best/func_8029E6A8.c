extern float D_8007DB8C;
extern float D_8007558C;
extern float D_80075590;
extern float D_80075594;
s32 func_8021E990(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);
s32 func_80260AF0();
s32 func_80296738();
s32 func_8029931C();
extern s32 D_8002C1B0;
extern char D_80075568[];
extern char D_8007DB78[];
inline static f32 inline_fn(int arg0)
{
  return *((f32 *) arg0);
}

void func_8029E6A8(void *arg0)
{
  s32 unksp50;
  u8 frame_padding[0x18];
  
  u8 sp40;
  f32 temp_f0;
  f32 temp_f0_2;
  f32 temp_f0_3;
  f32 temp_f0_4;
  f32 temp_f0_5;
  f32 temp_f0_6;
  f32 temp_f0_7;
  f32 temp_f0_8;
  f32 temp_f0_9;
  f32 temp_f2;
  f32 temp_f3;
  f32 temp_f9;
  f32 temp_f9_2;
  f32 temp_f9_3;
  f32 temp_f9_4;
  f32 var_f0;
  s32 temp_a0;
  s32 temp_v0;
  s32 var_t0;
  s32 var_v0;
  s32 var_v1;
  s32 var_v1_2;
  u32 var_s0;
  char *var_v1_3;
  void *temp_s1;
  if ((*((s8 *) (((char *) arg0) + 0x73))) == 0)
  {
    do
    {
      *((f32 *) (((char *) arg0) + 0x28)) += D_8007DB8C * (*((f32 *) 0x215D78));
    }
    while (0);
    temp_f0 = (*((f32 *) (((char *) arg0) + 0x54))) - D_8007DB8C;
    *((f32 *) (((char *) arg0) + 0x54)) = temp_f0;
    if (temp_f0 <= 0.0f)
    {
      *((f32 *) (((char *) arg0) + 0x54)) = 0.0f;
    }
    temp_f0_2 = (*((f32 *) (((char *) arg0) + 0))) - D_8007558C;
    temp_f0_3 = (*((f32 *) (((char *) arg0) + 4))) - D_80075590;
    temp_f9 = (*((f32 *) (((char *) arg0) + 8))) - D_80075594;
    if ((((temp_f0_2 * temp_f0_2) + (temp_f0_3 * temp_f0_3)) + (temp_f9 * temp_f9)) < (*((f32 *) 0x215D7C)))
    {
      func_80260AF0(arg0, *((s32 *) (((char *) arg0) + 0xC)));
      temp_f0_4 = inline_fn(0x215D80);
      *((f32 *) (((char *) arg0) + 0x50)) = temp_f0_4;
      *((f32 *) (((char *) arg0) + 0x54)) = temp_f0_4;
      *((s8 *) (((char *) arg0) + 0x73)) = (s8) (((u8) (*((s8 *) (((char *) arg0) + 0x73)))) + 1);
    }
  }
  else
  {
    *((f32 *) (((char *) arg0) + 0x28)) += D_8007DB8C * inline_fn(0x215D84);
    temp_f0_5 = (*((f32 *) (((char *) arg0) + 0x4C))) - (D_8007DB8C * inline_fn(0x215D88));
    *((f32 *) (((char *) arg0) + 0x4C)) = temp_f0_5;
    if (temp_f0_5 < 0.0f)
    {
      *((f32 *) (((char *) arg0) + 0x4C)) = 0.0f;
    }
    temp_f0_6 = (*((f32 *) (((char *) arg0) + 0x54))) - D_8007DB8C;
    *((f32 *) (((char *) arg0) + 0x54)) = temp_f0_6;
    if (temp_f0_6 <= 0.0f)
    {
      *((f32 *) (((char *) arg0) + 0x54)) = 0.0f;
    }
  }
  temp_s1 = *((s32 **) (((char *) arg0) + 0x44));
  if (temp_s1 != NULL)
  {
    var_s0 = 0;
    if ((*((u32 *) (((char *) temp_s1) + 0))) != 0)
    {
      do
      {
        temp_a0 = *((s32 *) ((var_s0 * 4) + (*((s32 *) (((char *) temp_s1) + 4)))));
        if (temp_a0 != 0)
        {
          func_8029931C(temp_a0, arg0);
        }
        var_s0 += 1;
      }
      while (var_s0 < ((u32) (*((u32 *) (((char *) temp_s1) + 0)))));
    }
  }
  temp_v0 = func_80296738(0x17);
  D_8002C1B0 = temp_v0;
  if (temp_v0 != 0)
  {
    if ((*((s8 *) (((char *) arg0) + 0x73))) == 0)
    {
      f32 var_f0_1;
      temp_f0_7 = ((*((f32 *) (((char *) arg0) + 0x54))) / (*((f32 *) (((char *) arg0) + 0x50)))) * inline_fn(0x215D8C);
      temp_f9_2 = inline_fn(0x215D90);
      var_v1 = (u32) temp_f0_7;
      var_f0_1 = inline_fn(0x215D94);
      var_t0 = var_v1;
      temp_f9_4 = var_f0_1 * (*((f32 *) (((char *) arg0) + 0x4C)));
    }
    else
    {
      f32 var_f0_2;
      temp_f0_8 = ((*((f32 *) (((char *) arg0) + 0x54))) / (*((f32 *) (((char *) arg0) + 0x50)))) * inline_fn(0x215D98);
      temp_f9_3 = inline_fn(0x215D9C);
      var_v1_2 = (u32) temp_f0_8;
      var_f0_2 = ((*((f32 *) (((char *) arg0) + 0x54))) / (*((f32 *) (((char *) arg0) + 0x50)))) * inline_fn(0x215DA0);
      var_t0 = var_v1_2;
      temp_f9_4 = var_f0_2 * (*((f32 *) (((char *) arg0) + 0x4C)));
    }
    var_v1_3 = &sp40;
    temp_f3 = inline_fn(0x215DA8);
    do
    {
      temp_f2 = *((f32 *) (((char *) arg0) + 0x50));
      if (temp_f2 != 0.0f)
      {
        temp_f0_9 = ((*((f32 *) (((char *) arg0) + 0x54))) / temp_f2) * inline_fn(0x215DA4);
        if (!(temp_f3 <= temp_f0_9))
        {
          var_v0 = (s32) temp_f0_9;
          *((s8 *) (((char *) var_v1_3) + 2)) = (s8) var_v0;
        }
        else
        {
          var_v0 = ((s32) (temp_f0_9 - temp_f3)) | 0x80000000;
          *((s8 *) (((char *) var_v1_3) + 2)) = (s8) var_v0;
        }
        *((s8 *) (((char *) var_v1_3) + 1)) = (s8) var_v0;
        *((u8 *) (((char *) var_v1_3) + 0)) = (u8) var_v0;
      }
      else
      {
        *((u8 *) (((char *) var_v1_3) + 1)) = 0xFF;
        *((u8 *) (((char *) var_v1_3) + 2)) = 0xFF;
        *((u8 *) (((char *) var_v1_3) + 0)) = 0xFF;
      }
      *((s8 *) (((char *) var_v1_3) + 3)) = (s8) var_t0;
      var_v1_3 += 4;
    }
    while ((((u32) var_v1_3) - 1) < (((u32) (&unksp50)) - 1));
    if (D_8002C1B0 != 0)
    {
      func_8021E990(*((f32 *) (((char *) arg0) + 0)), *((f32 *) (((char *) arg0) + 4)), *((f32 *) (((char *) arg0) + 8)), temp_f9_4, temp_f9_4, inline_fn(0x215DAC), (s32) sp40, (s32) var_t0, (s32) var_t0, (s32) var_t0, D_8002C1B0);
    }
  }
}

