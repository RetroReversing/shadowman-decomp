f32 func_801132A0(void);
f32 func_80113BE0(f32);
void *func_8021E37C(s32);
s32 func_8022E6D0(void *, s32, s32, void *);
s32 func_80296738(s32);
s32 func_80297174(void *, s32);
extern s32 D_8002C1B0;
extern s32 D_8007DB78;
inline static char *inline_fn(void *arg0)
{
  return (char *) arg0;
}

void func_802A12A8(void *arg0)
{
  s32 key;
  u32 sp10[2];
  f32 temp_f0;
  f32 temp_f0_2;
  f32 temp_f0_3;
  f32 temp_f0_4;
  f32 temp_f0_5;
  f32 temp_f20;
  f32 temp_f20_2;
  f32 temp_f21;
  f32 temp_f2;
  f32 temp_f2_2;
  f32 temp_f7;
  f32 temp_f7_2;
  f32 temp_f7_3;
  f32 temp_f7_4;
  f32 temp_f7_5;
  s32 *var_v0;
  s32 temp_f4;
  s32 temp_f4_2;
  s32 temp_f4_3;
  s32 temp_f4_4;
  s32 temp_v0;
  s32 temp_v1;
  s32 var_a3;
  s32 var_v1;
  u8 var_a0;
  u8 var_v1_2;
  void *temp_a2;
  void *temp_v0_2;
  if ((*((s8 *) (((char *) arg0) + 0x73))) == 0)
  {
    temp_f2 = *((f32 *) 0x215F64);
    temp_f7 = (*((f32 *) (inline_fn(arg0) + 0x50))) - temp_f2;
    temp_f0 = *((f32 *) (inline_fn(arg0) + 0x54));
    if (temp_f7 < temp_f0)
    {
      *((f32 *) (inline_fn(arg0) + 0x4C)) = (f32) (((temp_f2 - (temp_f0 - temp_f7)) * (*((f32 *) (((char *) arg0) + 0xC)))) * (*((f32 *) 0x215F68)));
    }
    else
    {
      *((f32 *) (inline_fn(arg0) + 0x4C)) = (f32) (*((f32 *) (inline_fn(arg0) + 0xC)));
      *((s8 *) (((char *) arg0) + 0x73)) = (s8) (((u8) (*((s8 *) (((char *) arg0) + 0x73)))) + 1);
    }
  }
  temp_f0_2 = (*((f32 *) (((char *) arg0) + 0x54))) - (*((f32 *) (inline_fn(&D_8007DB78) + 0x14)));
  *((f32 *) (inline_fn(arg0) + 0x54)) = temp_f0_2;
  if (temp_f0_2 <= 0.0f)
  {
    *((f32 *) (inline_fn(arg0) + 0x54)) = 0.0f;
  }
  *((f32 *) (inline_fn(arg0) + 0)) = (f32) ((*((f32 *) (((char *) arg0) + 0))) + ((*((f32 *) (((char *) arg0) + 0x18))) * (*((f32 *) (inline_fn(&D_8007DB78) + 0x14)))));
  do
  {
    *((f32 *) (inline_fn(arg0) + 4)) = (f32) ((*((f32 *) (inline_fn(arg0) + 4))) + ((*((f32 *) (((char *) arg0) + 0x1C))) * (*((f32 *) (((char *) (&D_8007DB78)) + 0x14)))));
  }
  while (0);
  *((f32 *) (inline_fn(arg0) + 8)) = (f32) ((*((f32 *) (((char *) arg0) + 8))) + ((*((f32 *) (((char *) arg0) + 0x20))) * (*((f32 *) (inline_fn(&D_8007DB78) + 0x14)))));
  if (!((*((u8 *) (inline_fn(arg0) + 0x72))) & 1))
  {
    *((f32 *) (((char *) arg0) + 0x1C)) = (f32) ((*((f32 *) (inline_fn(arg0) + 0x1C))) - ((*((f32 *) (inline_fn(&D_8007DB78) + 0x14))) * (*((f32 *) 0x215F6C))));
  }
  *((f32 *) (((char *) arg0) + 0x24)) = (f32) ((*((f32 *) (((char *) arg0) + 0x24))) + ((*((f32 *) (inline_fn(arg0) + 0x30))) * (*((f32 *) (((char *) (&D_8007DB78)) + 0x14)))));
  do { *((f32 *) (inline_fn(arg0) + 0x28)) = (f32) ((*((f32 *) (inline_fn(arg0) + 0x28))) + ((*((f32 *) (inline_fn(arg0) + 0x34))) * (*((f32 *) (inline_fn(&D_8007DB78) + 0x14)))));
  *((f32 *) (inline_fn(arg0) + 0x30)) = (f32) ((*((f32 *) (inline_fn(arg0) + 0x30))) * (*((f32 *) 0x215F70)));
  *((f32 *) (((char *) arg0) + 0x2C)) = (f32) ((*((f32 *) (((char *) arg0) + 0x2C))) + ((*((f32 *) (inline_fn(arg0) + 0x38))) * (*((f32 *) (((char *) (&D_8007DB78)) + 0x14)))));
  func_80297174(arg0, *((s32 *) (((char *) arg0) + 0x5C)));
  temp_f7_2 = *((f32 *) (((char *) arg0) + 0xC));
  *((f32 *) (inline_fn(arg0) + 0x4C)) = (f32) (temp_f7_2 - (((*((f32 *) (((char *) arg0) + 0x54))) / (*((f32 *) (inline_fn(arg0) + 0x50)))) * temp_f7_2));
  temp_v0 = func_80296738(*((s32 *) (inline_fn(arg0) + 0x6C)));
  D_8002C1B0 = temp_v0; } while (0);
  if (temp_v0 != 0)
  {
    temp_f0_3 = ((*((f32 *) (((char *) arg0) + 0x54))) / (*((f32 *) (inline_fn(arg0) + 0x50)))) * (*((f32 *) 0x215F74));
    temp_f7_3 = *((f32 *) 0x215F78);
    if (!(temp_f7_3 <= temp_f0_3))
    {
      var_v1 = (s32) temp_f0_3;
      sp10[0] = var_v1;
    }
    else
    {
      var_v1 = ((s32) (temp_f0_3 - temp_f7_3)) | 0x80000000;
      sp10[0] = var_v1;
    }
    if (var_v1 != 0)
    {
      temp_v0_2 = func_8021E37C(4);
      if (temp_v0_2 != NULL)
      {
    u8 var_t0;
        temp_f21 = *((f32 *) 0x215F80);
        temp_f20 = *((f32 *) 0x215F7C);
        temp_f20_2 = (*((f32 *) (inline_fn(arg0) + 0x4C))) * (func_801132A0() * temp_f21);
        temp_f0_4 = func_80113BE0((*((f32 *) (inline_fn(arg0) + 0x24))) * temp_f20) * temp_f21;
        *((s16 *) (inline_fn(temp_v0_2) + 4)) = 0;
        *((s16 *) (inline_fn(temp_v0_2) + 0x14)) = 0;
        *((s16 *) (((char *) temp_v0_2) + 0x24)) = 0;
        *((s16 *) (((char *) temp_v0_2) + 0x34)) = 0;
        temp_f4 = (s32) temp_f20_2;
        temp_f4_2 = (s32) (-temp_f20_2);
        temp_f7_4 = (*((f32 *) (inline_fn(arg0) + 0x4C))) * temp_f0_4;
        *((s16 *) (inline_fn(temp_v0_2) + 0)) = (s16) temp_f4;
        *((s16 *) (((char *) temp_v0_2) + 0x12)) = (s16) temp_f4_2;
        *((s16 *) (((char *) temp_v0_2) + 0x20)) = (s16) temp_f4_2;
        *((s16 *) (inline_fn(temp_v0_2) + 0x32)) = (s16) temp_f4;
        temp_f4_3 = (s32) temp_f7_4;
        *((s16 *) (inline_fn(temp_v0_2) + 2)) = (s16) temp_f4_3;
        *((s16 *) (inline_fn(temp_v0_2) + 0x10)) = (s16) temp_f4_3;
        temp_f4_4 = (s32) (-temp_f7_4);
        *((s16 *) (inline_fn(temp_v0_2) + 0x22)) = (s16) temp_f4_4;
        *((s16 *) (((char *) temp_v0_2) + 0x30)) = (s16) temp_f4_4;
        var_v1_2 = *((u8 *) (inline_fn(arg0) + 0x68));
        var_a0 = *((u8 *) (inline_fn(arg0) + 0x69));
        var_t0 = *((u8 *) (inline_fn(arg0) + 0x6A));
        if (!((*((u8 *) (inline_fn(arg0) + 0x72))) & 2))
        {
          temp_f2_2 = (*((f32 *) (((char *) arg0) + 0x54))) / (*((f32 *) (inline_fn(arg0) + 0x50)));
          var_t0 = (u8) ((s32) (((f32) var_t0) * temp_f2_2));
          var_v1_2 = (u8) ((s32) (((f32) var_v1_2) * temp_f2_2));
          var_a0 = (u8) ((s32) (((f32) var_a0) * temp_f2_2));
        }
        temp_f0_5 = *((f32 *) (((char *) arg0) + 0x58));
        temp_f7_5 = *((f32 *) 0x215F84);
        if (!(temp_f7_5 <= temp_f0_5))
        {
          var_v0 = (s32 *) 0x80030000;
          var_a3 = (s32) temp_f0_5;
        }
        else
        {
          key = (s32) (temp_f0_5 - temp_f7_5);
          do
          {
            var_a3 = (key) | 0x80000000;
            var_v0 = &D_8002C1B0;
          }
          while (0);
        }
        *((s16 *) (inline_fn(temp_v0_2) + 6)) = 0;
        *((s16 *) (((char *) temp_v0_2) + 0x16)) = 0;
        temp_v1 = (((var_v1_2 << 0x18) + ((var_a0 & 0xFF) << 0x10)) + ((var_t0 & 0xFF) << 8));
        temp_v1 += *((u8 *) sp10 + 3);
        *((s32 *) (inline_fn(temp_v0_2) + 0xC)) = temp_v1;
        *((s16 *) (((char *) temp_v0_2) + 0xA)) = 0;
        temp_a2 = ((*var_v0)) + ((var_a3 + (var_a3 * 0xF)));
        *((s16 *) (inline_fn(temp_v0_2) + 8)) = (s16) ((*((u8 *) (inline_fn(temp_a2) + 4))) << 6);
        *((s16 *) (inline_fn(temp_v0_2) + 0x18)) = (s16) ((*((u8 *) (inline_fn(temp_a2) + 4))) << 6);
        *((s32 *) (inline_fn(temp_v0_2) + 0x1C)) = temp_v1;
        *((s16 *) (inline_fn(temp_v0_2) + 0x26)) = 0;
        *((s16 *) (inline_fn(temp_v0_2) + 0x28)) = 0;
        *((s16 *) (((char *) temp_v0_2) + 0x1A)) = (s16) ((*((u8 *) (((char *) temp_a2) + 5))) << 6);
        *((s32 *) (((char *) temp_v0_2) + 0x2C)) = temp_v1;
        *((s16 *) (((char *) temp_v0_2) + 0x36)) = 0;
        *((s16 *) (inline_fn(temp_v0_2) + 0x3A)) = 0;
        *((s16 *) (inline_fn(temp_v0_2) + 0x38)) = 0;
        *((s32 *) (((char *) temp_v0_2) + 0x3C)) = temp_v1;
        *((s16 *) (inline_fn(temp_v0_2) + 0x2A)) = (s16) ((*((u8 *) (((char *) temp_a2) + 5))) << 6);
        func_8022E6D0(temp_v0_2, var_a3, 6, arg0);
      }
    }
  }
}


