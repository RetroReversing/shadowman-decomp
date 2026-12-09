void *func_8021E37C(s32);
s32 func_8021E990(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, void *);
s32 func_80222D10(void *, s32, s32, void *, s32);
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
s32 func_8025D960(f32 *);
void *func_80296738(s32);
s32 func_8029B6C4(f32 *, f32 *);
extern void *D_8002C1B0;
extern void *D_8005EA2C;
extern s32 D_8007DB78;
extern s32 D_8007DB88;
inline static s8 *inline_fn(s8 *arg0, int arg1)
{
  return arg0 + arg1;
}

typedef struct { f32 v[3]; } TrailVector;

void func_80298AF4(void *arg0)
{
    f32 __repair_fzero = 0.0f;

  f32 sp30[3];
  f32 sp40[3];
  f32 sp50[3];
  TrailVector sp60, sp70;
  f32 temp_f20_2;
  f32 temp_f0;
  f32 temp_f0_2;
  f32 temp_f0_3;
  f32 temp_f0_4;
  f32 temp_f20;
  f32 temp_f20_3;
  f32 temp_f21;
  f32 temp_f22;
  f32 temp_f2;
  f32 temp_f5;
  f32 temp_t2;
  f32 temp_f0_5;
  f32 temp_t3;
  f32 temp_t3_2;
  f32 temp_t4;
  f32 temp_t4_2;
  s32 temp_s2;
  s32 var_a1;
  s32 var_s3;
  
  u32 temp_v0_2;
  u32 var_s3_3;
  void *temp_a0;
  void *temp_s0;
  void *temp_s1;
  void *temp_s5;
  void *temp_v0;
  void *temp_v0_3;
  void *temp_v0_4;
  void *temp_v1;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *var_a2;
  void *var_a2_2;
  void *var_a3;
  temp_f0 = (*((f32 *) inline_fn((s8 *) arg0, 0xC))) - (*((f32 *) inline_fn((s8 *) arg0, 0)));
  temp_s5 = *((s32 **) inline_fn((s8 *) arg0, 0x44));
  sp30[0] = temp_f0;
  temp_f0_2 = (*((f32 *) inline_fn((s8 *) arg0, 0x10))) - (*((f32 *) inline_fn((s8 *) arg0, 4)));
  sp30[1] = temp_f0_2;
  temp_f0_3 = (*((f32 *) inline_fn((s8 *) arg0, 0x14))) - (*((f32 *) inline_fn((s8 *) arg0, 8)));
  temp_f20 = *((f32 *) 0x2159EC);
  sp30[2] = temp_f0_3;
  if (temp_f20 <= __builtin_sqrtf(((temp_f0 * temp_f0) + (temp_f0_2 * temp_f0_2)) + (temp_f0_3 * temp_f0_3)))
  {
    func_8025D960(sp30);
    *((f32 *) inline_fn((s8 *) arg0, 0x18)) = (f32) (sp30[0] * temp_f20);
    *((f32 *) inline_fn((s8 *) arg0, 0x1C)) = (f32) (sp30[1] * temp_f20);
    *((f32 *) inline_fn((s8 *) arg0, 0x20)) = (f32) (sp30[2] * temp_f20);
  }
  else
  {
    *((f32 *) inline_fn((s8 *) arg0, 0x50)) = __repair_fzero;
    *((f32 *) inline_fn((s8 *) arg0, 0x54)) = __repair_fzero;
    *((f32 *) inline_fn((s8 *) arg0, 0x18)) = (f32) ((*((f32 *) inline_fn((s8 *) arg0, 0xC))) - (*((f32 *) inline_fn((s8 *) arg0, 0))));
    *((f32 *) inline_fn((s8 *) arg0, 0x1C)) = (f32) ((*((f32 *) inline_fn((s8 *) arg0, 0x10))) - (*((f32 *) inline_fn((s8 *) arg0, 4))));
    *((f32 *) inline_fn((s8 *) arg0, 0x20)) = (f32) ((*((f32 *) inline_fn((s8 *) arg0, 0x14))) - (*((f32 *) inline_fn((s8 *) arg0, 8))));
  }
  *((f32 *) inline_fn((s8 *) arg0, 0)) = (f32) ((*((f32 *) inline_fn((s8 *) arg0, 0))) + ((*((f32 *) inline_fn((s8 *) arg0, 0x18))) * (*((f32 *) inline_fn((s8 *) (&D_8007DB78), 0x14)))));
  *((f32 *) inline_fn((s8 *) arg0, 4)) = (f32) ((*((f32 *) inline_fn((s8 *) arg0, 4))) + ((*((f32 *) inline_fn((s8 *) arg0, 0x1C))) * (*((f32 *) inline_fn((s8 *) (&D_8007DB78), 0x14)))));
  var_s3 = 2;
  temp_f20_2 = *((f32 *) 0x2159F0);
  temp_f22 = *((f32 *) 0x2159F4);
  temp_f21 = *((f32 *) 0x2159F8);
  do
  {
    do
    {
      *((f32 *) inline_fn((s8 *) arg0, 8)) = (f32) ((*((f32 *) inline_fn((s8 *) arg0, 8))) + ((*((f32 *) inline_fn((s8 *) arg0, 0x20))) * (*((f32 *) inline_fn((s8 *) (&D_8007DB78), 0x14)))));
    }
    while (0);
  }
  while (0);
  do
  {
    sp50[0] = ((*((f32 *) inline_fn((s8 *) arg0, 0x18))) * func_8022EC3C(temp_f20_2)) * temp_f22;
    sp50[1] = ((*((f32 *) inline_fn((s8 *) arg0, 0x1C))) * func_8022EC3C(temp_f20_2)) * temp_f22;
    sp50[2] = ((*((f32 *) inline_fn((s8 *) arg0, 0x20))) * func_8022EC3C(temp_f20_2)) * temp_f22;
    sp40[0] = (*((f32 *) inline_fn((s8 *) arg0, 0))) + func_8022EBE8(temp_f21);
    sp40[1] = (*((f32 *) inline_fn((s8 *) arg0, 4))) + func_8022EBE8(temp_f21);
    var_s3 -= 1;
    sp40[2] = (*((f32 *) inline_fn((s8 *) arg0, 8))) + func_8022EBE8(temp_f21);
    func_8029B6C4(sp40, sp50);
  }
  while (var_s3 != 0);
  temp_f0_4 = (*((f32 *) inline_fn((s8 *) arg0, 0x54))) - (*((f32 *) inline_fn((s8 *) (&D_8007DB88), 4)));
  *((f32 *) inline_fn((s8 *) arg0, 0x54)) = temp_f0_4;
  if (temp_f0_4 <= 0.0f)
  {
    *((f32 *) inline_fn((s8 *) arg0, 0x54)) = (0.0f);
  }
  temp_v0 = func_80296738(0x17);
  D_8002C1B0 = temp_v0;
  if (temp_v0 != NULL)
  {
    do
    {
      do
      {
        func_8021E990(*((f32 *) inline_fn((s8 *) arg0, 0)), *((f32 *) inline_fn((s8 *) arg0, 4)), *((f32 *) inline_fn((s8 *) arg0, 8)), temp_f20_2, temp_f20_2, *((f32 *) 0x2159FC), 0xFF, 0xFF, 0xFF, 0xFF, temp_v0);
      }
      while (0);
    }
    while (0);
  }
  if (temp_s5 != NULL)
  {
    temp_v0_2 = (*((u32 *) inline_fn((s8 *) temp_s5, 4))) + 1;
    *((u32 *) inline_fn((s8 *) temp_s5, 4)) = temp_v0_2;
    if (temp_v0_2 >= 0xAU)
    {
      *((u32 *) inline_fn((s8 *) temp_s5, 4)) = 0xAU;
    }
    var_s3 = (*((u32 *) inline_fn((s8 *) temp_s5, 4))) - 1;
    if (var_s3 > 0)
    {
      temp_f20_3 = *((f32 *) 0x215A00);
      do
      {
        temp_s2 = var_s3 - 1;
        do
        {
          temp_s0 = inline_fn(temp_s5, temp_s2 * 0xC);
        }
        while (0);
        temp_s1 = inline_fn(temp_s5, var_s3 * 0xC);
        *((f32 *) inline_fn((s8 *) temp_s1, 8)) = (f32) ((*((f32 *) inline_fn((s8 *) temp_s0, 8))) + func_8022EBE8(temp_f20_3));
        *((f32 *) inline_fn((s8 *) temp_s1, 0xC)) = (f32) ((*((f32 *) inline_fn((s8 *) temp_s0, 0xC))) + func_8022EBE8(temp_f20_3));
        var_s3 = temp_s2;
        *((f32 *) inline_fn((s8 *) temp_s1, 0x10)) = (f32) ((*((f32 *) inline_fn((s8 *) temp_s0, 0x10))) + func_8022EBE8(temp_f20_3));
      }
      while (var_s3 > 0);
    }
    *(TrailVector *)inline_fn(temp_s5, 8) = *(TrailVector *)arg0;
    if (((u32) (*((u32 *) inline_fn((s8 *) temp_s5, 4)))) >= 2U)
    {
      temp_v0_3 = func_80296738(0x18);
      D_8002C1B0 = temp_v0_3;
      if (temp_v0_3 != NULL)
      {
        temp_v0_4 = func_8021E37C(((*((u32 *) inline_fn((s8 *) temp_s5, 4))) - 1) * 4);
        var_s3_3 = 1;
        if (temp_v0_4 != NULL)
        {
          sp70 = *(TrailVector *)inline_fn(temp_s5, 8);
          sp60 = sp70;
          temp_f5 = *((f32 *) 0x215A04);
          sp60.v[0] += temp_f5;
          sp60.v[1] += temp_f5;
          sp60.v[2] += temp_f5;
          sp70.v[0] -= temp_f5;
          sp70.v[2] -= temp_f5;
          sp70.v[1] -= temp_f5;
          var_a1 = 0;
          if (((u32) (*((u32 *) inline_fn((s8 *) temp_s5, 4)))) > 1U)
          {
            var_a2 = temp_v0_4;
            var_a3 = inline_fn(temp_s5, 0xC);
            loop_2: {
              *((s16 *) inline_fn((s8 *) var_a2, 0)) = (s16) ((s32) (sp60.v[0] - (*((f32 *) inline_fn((s8 *) D_8005EA2C, 0)))));
              *((s16 *) inline_fn((s8 *) var_a2, 2)) = (s16) ((s32) (sp60.v[1] - (*((f32 *) inline_fn((s8 *) D_8005EA2C, 4)))));
              *((s16 *) inline_fn((s8 *) var_a2, 4)) = (s16) ((s32) (sp60.v[2] - (*((f32 *) inline_fn((s8 *) D_8005EA2C, 8)))));
              *((s16 *) inline_fn((s8 *) var_a2, 0x10)) = (s16) ((s32) (sp70.v[0] - (*((f32 *) inline_fn((s8 *) D_8005EA2C, 0)))));
              temp_v1 = inline_fn(var_a2, 0x10);
              *((s16 *) inline_fn((s8 *) temp_v1, 2)) = (s16) ((s32) (sp70.v[1] - (*((f32 *) inline_fn((s8 *) D_8005EA2C, 4)))));
              *((s16 *) inline_fn((s8 *) temp_v1, 4)) = (s16) ((s32) (sp70.v[2] - (*((f32 *) inline_fn((s8 *) D_8005EA2C, 8)))));
              sp70 = *(TrailVector *)inline_fn(var_a3, 8);
              sp60 = sp70;
              temp_f0_5 = sp60.v[0] + temp_f5;
              sp60.v[0] = temp_f0_5;
              sp60.v[1] += temp_f5;
              sp60.v[2] += temp_f5;
              temp_f2 = sp70.v[0] - temp_f5;
              sp70.v[0] = temp_f2;
              sp70.v[1] -= temp_f5;
              sp70.v[2] -= temp_f5;
              *((s16 *) inline_fn((s8 *) var_a2, 0x20)) = (s16) ((s32) (temp_f2 - (*((f32 *) inline_fn((s8 *) D_8005EA2C, 0)))));
              temp_v1_2 = inline_fn(var_a2, 0x20);
              *((s16 *) inline_fn((s8 *) temp_v1_2, 2)) = (s16) ((s32) (sp70.v[1] - (*((f32 *) inline_fn((s8 *) D_8005EA2C, 4)))));
              *((s16 *) inline_fn((s8 *) temp_v1_2, 4)) = (s16) ((s32) (sp70.v[2] - (*((f32 *) inline_fn((s8 *) D_8005EA2C, 8)))));
              *((s16 *) inline_fn((s8 *) var_a2, 0x30)) = (s16) ((s32) (temp_f0_5 - (*((f32 *) inline_fn((s8 *) D_8005EA2C, 0)))));
              temp_v1_3 = inline_fn(var_a2, 0x30);
              *((s16 *) inline_fn((s8 *) temp_v1_3, 2)) = (s16) ((s32) (sp60.v[1] - (*((f32 *) inline_fn((s8 *) D_8005EA2C, 4)))));
              var_s3_3 += 1;
              var_a1 += 4;
              var_a3 += 0xC;
              *((s16 *) inline_fn((s8 *) temp_v1_3, 4)) = (s16) ((s32) (sp60.v[2] - (*((f32 *) inline_fn((s8 *) D_8005EA2C, 8)))));
              var_a2 += 0x40;
            } if (var_s3_3 < ((u32) (*((u32 *) inline_fn((s8 *) temp_s5, 4))))) { goto loop_2; }
          }
          var_s3 = 0;
          if (var_s3 < var_a1)
          {
            var_a2_2 = temp_v0_4;
            loop_3: {
              temp_v1_4 = inline_fn(var_a2_2, 0x10);
              *((volatile s16 *) inline_fn((s8 *) var_a2_2, 6)) = 0;
              *((volatile s16 *) inline_fn((s8 *) var_a2_2, 8)) = 0;
              *((s16 *) inline_fn((s8 *) var_a2_2, 0xA)) = 0;
              *((s32 *) inline_fn((s8 *) var_a2_2, 0xC)) = 0xE39693FF;
              *((volatile s16 *) inline_fn((s8 *) temp_v1_4, 6)) = 0;
              *((volatile s16 *) inline_fn((s8 *) temp_v1_4, 0xA)) = 0;
              *((s32 *) inline_fn((s8 *) temp_v1_4, 0xC)) = 0xE39693FF;
              *((s16 *) inline_fn((s8 *) temp_v1_4, 8)) = (s16) (((s32) ((f32) (*((u8 *) inline_fn((s8 *) D_8002C1B0, 4))))) << 6);
              temp_v1_5 = inline_fn(var_a2_2, 0x20);
              *((s16 *) inline_fn((s8 *) temp_v1_5, 6)) = 0;
              temp_a0 = inline_fn(var_a2_2, 0x30);
              *((s16 *) inline_fn((s8 *) temp_v1_5, 8)) = (s16) (((s32) ((f32) (*((u8 *) inline_fn((s8 *) D_8002C1B0, 4))))) << 6);
              var_s3 += 4;
              *((s32 *) inline_fn((s8 *) temp_v1_5, 0xC)) = 0xE39693FF;
              *((s16 *) inline_fn((s8 *) temp_v1_5, 0xA)) = (s16) (((s32) ((f32) (*((u8 *) inline_fn((s8 *) D_8002C1B0, 5))))) << 6);
              *((s16 *) inline_fn((s8 *) temp_a0, 6)) = 0;
              *((s16 *) inline_fn((s8 *) temp_a0, 8)) = 0;
              *((s32 *) inline_fn((s8 *) temp_a0, 0xC)) = 0xE39693FF;
              *((s16 *) inline_fn((s8 *) temp_a0, 0xA)) = (s16) (((s32) ((f32) (*((u8 *) inline_fn((s8 *) D_8002C1B0, 5))))) << 6);
              var_a2_2 += 0x40;
            } if (var_s3 < var_a1) { goto loop_3; }
          }
          func_80222D10(temp_v0_4, var_a1, 4, D_8002C1B0, 0);
        }
      }
    }
  }
}


