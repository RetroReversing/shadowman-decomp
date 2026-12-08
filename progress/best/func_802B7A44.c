extern float D_8007DB8C;
u32 func_80113AD0(void);
s32 func_8011BA20();
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
s32 func_8023E724();
s32 func_8029ACC8(s32, s32, s32 *, f32 *, f32 *, f32 *, f32, f32);
s32 func_8029CFA0(s32 *, f32 *, f32, f32);
s32 func_802A6548();
s32 func_802B7394();
s32 func_802BA2B0();
extern char D_212078[];
extern void *D_8007AFF8;
typedef struct 
{
  s32 m0;
  char pad4[0x4];
  s32 m8;
  s32 mC;
  char pad10[0x10];
  void *m20;
} Rec_func_802B7A44_arg0;
typedef struct 
{
  s32 m0;
  f32 m4;
} Rec_func_802B7A44_temp_v0;
typedef struct 
{
  char pad0[0x40];
  u8 m40;
  char pad41[0x3];
  s32 m44;
  char pad48[0xC4];
  void *m10C;
} Rec_func_802B7A44_arg1;
typedef struct 
{
  char pad0[0x3E];
  s16 m3E;
} Rec_func_802B7A44_temp_s5;
void func_802B7A44(void *arg0, void *arg1, s32 *arg2)
{
  f32 __repair_fzero = 0.0f;
  char *__base_D_212078;
  f32 sp20[3];
  char sp30[0x10];
  char sp40[0x10];
  f32 sp50[3];
  f32 sp60[3];
  f32 temp_f0;
  f32 temp_f0_2;
  f32 temp_f20;
  f32 temp_f20_2;
  f32 temp_f20_3;
  f32 temp_f20_4;
  f32 temp_f21;
  f32 temp_f21_2;
  f32 temp_f22;
  f32 temp_f22_2;
  f32 temp_f22_3;
  f32 temp_f23;
  f32 temp_f24;
  f32 temp_f4;
  f32 var_f21;
  f64 var_f4;
  s16 temp_a0;
  s32 temp_ret;
  s32 temp_ret_2;
  s32 temp_ret_3;
  s32 temp_ret_4;
  s32 temp_ret_5;
  s32 temp_ret_6;
  s32 temp_ret_7;
  s32 temp_ret_8;
  s32 temp_ret_9;
  s32 temp_s0;
  s32 temp_s0_2;
  s32 var_s1;
  s32 var_s3;
  s32 var_v1;
  u16 temp_v1;
  
  u32 var_s2;
  void *temp_s5;
  void *temp_v0;
  temp_v0 = ((Rec_func_802B7A44_arg0 *) arg0)->m20;
  if (temp_v0 != NULL)
  {
    if (((Rec_func_802B7A44_temp_v0 *) temp_v0)->m0 == 0)
    {
      func_8011BA20(sp30, 0, 0xC);
      func_8011BA20(sp50, 0, 0xC);
      func_8011BA20(sp60, 0, 0xC);
      temp_s5 = ((Rec_func_802B7A44_arg1 *) arg1)->m10C;
      if (temp_s5 == NULL)
      {
        char *__base_D_212078_a1;
        var_f21 = *((f32 *) 0x217D10);
        __base_D_212078_a1 = D_212078;
        temp_v1 = (*((u16 *) (((char *) ((((Rec_func_802B7A44_arg1 *) arg1)->m40 * 0x6C) + __base_D_212078_a1)) + 0x46))) / 12;
        var_s1 = 0;
        if (temp_v1 < 0xDU)
        {
          var_f21 = (f32) temp_v1;
        }
        temp_f24 = *((f32 *) 0x217D14);
        temp_f23 = *((f32 *) 0x217D18);
        temp_f22 = *((f32 *) 0x217D1C);
        loop_6:
        var_f4 = (f64) var_s1;

        if (var_s1 < 0)
        {
          var_f4 += *((f64 *) 0x217D20);
        }
        if (((f32) var_f4) < var_f21)
        {
          sp20[0] = func_8022EBE8(temp_f24);
          sp20[1] = func_8022EC3C(*((f32 *) 0x217D28)) + (*((f32 *) 0x217D2C));
          sp20[2] = func_8022EBE8(temp_f24);
          sp50[0] = func_8022EC3C(temp_f23);
          sp50[1] = func_8022EC3C(temp_f23);
          sp50[2] = func_8022EC3C(temp_f23);
          sp60[0] = func_8022EBE8(temp_f22);
          sp60[1] = func_8022EBE8(temp_f22);
          sp60[2] = func_8022EBE8(temp_f22);
          temp_s0 = ((s32)func_80113AD0()) % 3;
          var_s1 += 1;
          temp_f20 = func_8022EC3C(*((f32 *) 0x217D30)) + (*((f32 *) 0x217D34));
          func_8029ACC8(0xD, temp_s0, arg2, sp20, sp50, sp60, temp_f20, (f32) ((((s32)func_80113AD0()) % 50) + 0x64));
          goto loop_6;
        }
      }
      else
      {
        __base_D_212078 = D_212078;
        var_f21 = ((f32) (*((u16 *) (((char *) ((((Rec_func_802B7A44_arg1 *) arg1)->m40 * 0x6C) + __base_D_212078)) + 0x46)))) * (*((f32 *) 0x217D38));
        temp_f0 = *((f32 *) 0x217D3C);
        if (var_f21 < temp_f0)
        {
          var_f21 = temp_f0;
        }
        temp_f0_2 = *((f32 *) 0x217D40);
        if (!(temp_f0_2 <= var_f21))
        {
          var_v1 = (s32) var_f21;
        }
        else
        {
          var_v1 = ((s32) (var_f21 - temp_f0_2)) | 0x80000000;
        }
        temp_a0 = ((Rec_func_802B7A44_temp_s5 *) temp_s5)->m3E;
        var_s3 = var_v1;
        if (temp_a0 != 0)
        {
          var_s3 = (s32) (((u32) var_s3) / ((u32) temp_a0));
        }
        if (var_s3 == 0)
        {
          var_s3 = 1;
        }
        var_v1 = 2;
        if (((u32) var_s3) < 3U)
        {
 do { var_v1 = var_s3; } while (0);
        }
        var_s3 = 0;
        if (temp_a0 != 0)
        {
          temp_f22_2 = *((f32 *) 0x217D44);
          temp_f21 = *((f32 *) 0x217D48);
          do
          {
            var_s2 = 0;
            if (var_v1 != 0)
            {
              do
              {
                func_8023E724(temp_s5, var_s3, sp30, sp40);
                sp20[0] = func_8022EBE8(temp_f22_2);
                sp20[1] = func_8022EC3C(*((f32 *) 0x217D4C)) + (*((f32 *) 0x217D50));
                sp20[2] = func_8022EBE8(temp_f22_2);
                temp_ret = ((s32)func_80113AD0());
                sp50[0] = (f32) (temp_ret % 360);
                temp_ret_2 = ((s32)func_80113AD0());
                sp50[1] = (f32) (temp_ret_2 % 360);
                temp_ret_3 = ((s32)func_80113AD0());
                sp50[2] = (f32) (temp_ret_3 % 360);
                sp60[0] = func_8022EBE8(temp_f21);
                sp60[1] = func_8022EBE8(temp_f21);
                sp60[2] = func_8022EBE8(temp_f21);
                temp_s0_2 = ((s32)func_80113AD0()) % 3;
                var_s2 += 1;
                temp_f20_2 = func_8022EC3C(*((f32 *) 0x217D54)) + (*((f32 *) 0x217D58));
                func_8029ACC8(0xD, temp_s0_2, sp40, sp20, sp50, sp60, temp_f20_2, (f32) ((((s32)func_80113AD0()) % 50) + 0x64));
              }
              while (var_s2 < ((u32) var_v1));
            }
            sp20[2] = __repair_fzero;
            sp20[1] = __repair_fzero;
            sp20[0] = __repair_fzero;
            sp20[1] = func_8022EC3C(*((f32 *) 0x217D5C)) + (*((f32 *) 0x217D60));
            temp_f20_3 = func_8022EC3C(*((f32 *) 0x217D64)) + (*((f32 *) 0x217D68));
            func_8029CFA0(sp40, sp20, temp_f20_3, func_8022EC3C(*((f32 *) 0x217D6C)) + (*((f32 *) 0x217D70)));
            var_s3 += 1;
          }
          while (var_s3 < ((u32) ((Rec_func_802B7A44_temp_s5 *) temp_s5)->m3E));
        }
        if (((Rec_func_802B7A44_arg0 *) arg0)->mC == 0xB)
        {
          temp_f20_4 = *((f32 *) 0x217D74);
          temp_f23 = *((f32 *) 0x217D78);
          temp_f22_3 = *((f32 *) 0x217D7C);
          sp20[0] = func_8022EBE8(temp_f20_4);
          sp20[1] = func_8022EC3C(temp_f23) + temp_f22_3;
          sp20[2] = func_8022EBE8(temp_f20_4);
          temp_ret_4 = ((s32)func_80113AD0());
          sp50[0] = (f32) (temp_ret_4 % 360);
          temp_ret_5 = ((s32)func_80113AD0());
          sp50[1] = (f32) (temp_ret_5 % 360);
          temp_ret_6 = ((s32)func_80113AD0());
          sp50[2] = (f32) (temp_ret_6 % 360);
          temp_f21_2 = *((f32 *) 0x217D80);
          func_8029ACC8(0xF, 0, sp40, sp20, sp50, sp60, temp_f21_2, (f32) ((((s32)func_80113AD0()) % 50) + 0x64));
          sp20[0] = func_8022EBE8(temp_f20_4);
          sp20[1] = func_8022EC3C(temp_f23) + temp_f22_3;
          sp20[2] = func_8022EBE8(temp_f20_4);
          temp_ret_7 = ((s32)func_80113AD0());
          sp50[0] = (f32) (temp_ret_7 % 360);
          temp_ret_8 = ((s32)func_80113AD0());
          sp50[1] = (f32) (temp_ret_8 % 360);
          temp_ret_9 = ((s32)func_80113AD0());
          sp50[2] = (f32) (temp_ret_9 % 360);
          do { func_8029ACC8(0xE, 0, sp40, sp20, sp50, sp60, temp_f21_2, (f32) ((((s32)func_80113AD0()) % 50) + 0x64)); } while (0);
        }
      }
      func_802A6548((s32 *) ((u8 *) arg2 + 0x24), 0x28);
      ((Rec_func_802B7A44_temp_v0 *) temp_v0)->m0 += 1;
    }
    if ((((Rec_func_802B7A44_temp_v0 *) temp_v0)->m0 == 1) && (((Rec_func_802B7A44_temp_v0 *) temp_v0)->m4 < (*((f32 *) 0x217D84))))
    {
      ((Rec_func_802B7A44_arg1 *) arg1)->m44 |= 0x10;
      D_8007AFF8 = arg1;
      ((Rec_func_802B7A44_temp_v0 *) temp_v0)->m0 += 1;
    }
    if (((Rec_func_802B7A44_temp_v0 *) temp_v0)->m4 <= 0.0f)
    {
      func_802B7394(arg0, 0);
    }
    temp_f4 = ((Rec_func_802B7A44_temp_v0 *) temp_v0)->m4;
    if (temp_f4 > 0.0f)
    {
      ((Rec_func_802B7A44_temp_v0 *) temp_v0)->m4 = (f32) (temp_f4 - D_8007DB8C);
    }
  }
  else
  {
    func_802BA2B0(4, ((Rec_func_802B7A44_arg0 *) arg0)->m0, ((Rec_func_802B7A44_arg0 *) arg0)->m8);
  }
}
