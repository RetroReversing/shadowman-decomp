s32 func_80109318(s32, void *, s32, s32);
volatile unsigned char func_80113AD0(void);
s32 func_8023B094(void *);
s32 func_8026F8FC(void *);
s32 func_80270090(s32);
s32 func_80270E0C(f32);
s32 func_80270E5C();
f32 func_802712B0(f32, f32);
f32 func_80272214(f32);
f32 func_80272260();
s32 func_8028DD98(u8, f32);
s32 func_8028E3E8(f32, f32, s32, f32);
extern u16 D_80052776;
extern void *D_8006A4FC;
extern void *D_8007AFF8;
extern f32 D_8007B250;
extern s32 jtbl_215460;
inline static short __repair_store_halfword(int x)
{
  x = ((unsigned int) x) << 16;
  x = ((int) x) >> 16;
  return x;
}

s32 func_8028D6A0(void)
{
  f32 temp_f0;
  f32 temp_f0_2;
  f32 temp_f0_3;
  f32 temp_f20;
  f32 temp_f20_2;
  f32 var_f2;
  s32 temp_ret;
  s32 temp_v1_2;
  s32 var_v0;
  s32 temp_a0_2;
  u16 temp_v0;
  u8 temp_a0;
  u8 temp_v1;
  void **var_s0;
  void *temp_v0_2;
  s32 temp;
    { long long phantom_wide = temp_ret; }
  func_80270E5C();
  temp = *((s32 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0x44));
  temp_v1_2 = temp;
  if (!(temp_v1_2 & 0x10000000))
  {
    temp_v1_2 &= ~0x40;
    *((s32 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0x44)) = (s32) temp_v1_2;
    var_v0 = func_8026F8FC(*((s32 **) (((s8 *) (&D_8007AFF8)) + 0))) & 0xFF;
    if (var_v0 != 0)
    {
      temp_v0 = -(D_80052776) + (*((u16 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0xA0)));
      *((u16 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0xA0)) = __repair_store_halfword(temp_v0);
      if (((s16) temp_v0) < 0)
      {
        temp_ret = func_80113AD0();
        *((u16 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0xA0)) = (u16) ((temp_ret % 127) + 0x7F);
        func_80109318(0x34, D_8006A4FC + 0x24, 0, temp_ret / 127);
      }
      *((f32 *) (((s8 *) D_8006A4FC) + 0x1C)) = (f32) (*((f32 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0xC0)));
      func_8023B094(D_8006A4FC);
      temp_a0 = *((u8 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0x3B));
      temp_f20 = *((f32 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0x6C));
      if ((temp_a0 >= 2U) && (temp_a0 != 0x15))
      {
        D_8007B250 = func_80272214(*((f32 *) 0x215440));
        if ((func_8028DD98(*((u8 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0x3B)), temp_f20) & 0xFF) == 1)
        {
          if ((*((s8 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0x14))) <= 0)
          {
            *((s8 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0x14)) = 0x1E;
            func_80270090(6);
          }
        }
        if (((u32) ((*((u16 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0x92))) - 1)) < 2U)
        {
          temp_f0 = func_80272260();
          var_f2 = temp_f0;
          if (temp_f0 < 0.0f)
          {
            var_f2 += *((f32 *) 0x215444);
          }
          temp_f0_2 = *((f32 *) 0x215448);
          if (temp_f0_2 < var_f2)
          {
            var_f2 -= temp_f0_2;
          }
          if (((*((f32 *) 0x21544C)) < var_f2) && (var_f2 < (*((f32 *) 0x215450))))
          {
            *((s8 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0x5C)) = (s8) ((s32) (((f32) (*((s8 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0x5C)))) * (*((f32 *) 0x215454))));
          }
          func_80270E0C((f32) (*((s8 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0x5C))));
        }
        else
        {
          temp_a0_2 = *((s8 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0x5C));
          *((f32 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0xD0)) = *((f32 *) ((f32 *) 0x215458));
          if (temp_a0_2 != 0)
          {
            temp_f20_2 = (f32) fabs((f64) temp_a0_2);
            if (temp_f20_2 < func_802712B0(*((f32 *) (((s8 *) D_8006A4FC) + 0x1C)), (f32) (*((u16 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0x2C)))))
            {
              func_80270E0C((f32) (*((s8 *) (((s8 *) (*((s32 **) ((s8 *) (&D_8007AFF8))))) + 0x5C))));
              if ((*((u16 *) (((s8 *) (*((s32 **) ((s8 *) (&D_8007AFF8))))) + 0x96))) == 1)
              {
                *((f32 *) (((s8 *) (*((s32 **) ((s8 *) (&D_8007AFF8))))) + 0xD0)) = (f32) (*((f32 *) 0x21545C));
              }
              else
              {
                *((f32 *) (((s8 *) (*((s32 **) ((s8 *) (&D_8007AFF8))))) + 0xD0)) = 0;
              }
            }
          }
        }
        temp_v0_2 = D_8007AFF8;
        func_8028E3E8(*((f32 *) (((s8 *) temp_v0_2) + 0xC8)), *((f32 *) (((s8 *) temp_v0_2) + 0xCC)), *((s32 *) (((s8 *) temp_v0_2) + 0xD0)), 0.9f);
        *((f32 *) (((s8 *) D_8007AFF8) + 0xC0)) = (f32) (*((f32 *) (((s8 *) D_8006A4FC) + 0x1C)));
      }
      temp_v1 = *((u8 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0x3B));
      if (temp_v1 < 0x16U)
      {
        return *((s32 *) ((temp_v1 * 4) + (&jtbl_215460)));
      }
      var_f2 = (*((f32 *) 0x2154D8)) + (*((f32 *) (((s8 *) (*((s32 **) (((s8 *) (&D_8007AFF8)) + 0)))) + 0x84)));
      if (var_f2 < 0.0f)
      {
        var_f2 += *((f32 *) 0x2154DC);
      }
      temp_f0_3 = *((f32 *) 0x2154E0);
      if (temp_f0_3 < var_f2)
      {
        var_f2 -= temp_f0_3;
      }
      *((f32 *) (((s8 *) D_8006A4FC) + 0x1C)) = var_f2;
      var_v0 = func_8023B094(D_8006A4FC);
      return var_v0;
    }
  }
  else
  {
    var_v0 = -0x41;
  }
  return var_v0;
}

