extern float D_8007DB8C;
s32 func_80113AD0();
s32 func_8011BA20();
s32 func_8021E37C();
s32 func_8021E81C();
s32 func_80222BA8(s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32 *);
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
s32 func_80239AEC();
s32 func_8023E724();
s32 func_80298710();
s32 func_8029ACC8(s32, s32, f32 *, f32 *, f32 *, f32 *, f32, f32);
s32 func_8029CFA0(f32 *, f32 *, f32, f32);
s32 func_8029DEF4(s32, f32, s32);
s32 func_8029E4BC(void *, f32);
s32 func_802A6548();
s32 func_802B7394();
s32 func_802BA2B0();
extern char D_00212078[];
extern s32 *D_8002C1B0;
extern char D_80036B9C[];
extern char D_800373B8[];
extern char D_00212078[];
extern void *D_8007AFF8;
extern char D_8007DB88[];
extern u8 D_8007DB98;
typedef struct 
{
  unsigned int field_0;
  float field_4;
  unsigned char pad_8[420];
  float field_1AC;
  int field_1B0;
  float field_1B4;
  int field_1B8;
  unsigned char field_1BC;
  signed char field_1BD;
  signed char field_1BE;
  signed char field_1BF;
} __repair_record_temp_v0;
typedef struct 
{
  s32 m0;
  char pad4[0x4];
  s32 m8;
  s32 mC;
  char pad10[0x5];
  u8 m15;
  char pad16[0x3];
  u8 m19;
  char pad1A[0x6];
  void *m20;
} Rec_func_802B87E8_arg0;
typedef struct 
{
  char pad0[0x8];
  f32 m8;
  f32 mC;
  f32 m10;
  char pad14[0xA8];
  f32 mBC;
  f32 mC0;
  f32 mC4;
} Rec_func_802B87E8_var_s0;
typedef struct 
{
  char pad0[0x170];
  s32 m170;
} Rec_func_802B87E8_var_s1;
typedef struct 
{
  char pad0[0x3F];
  u8 m3F;
  u8 m40;
  u8 m41;
  char pad42[0x2];
  s32 m44;
  char pad48[0xC4];
  void *m10C;
} Rec_func_802B87E8_arg1;
typedef struct 
{
  f32 m0;
  f32 m4;
  f32 m8;
  char padC[0x18];
  s32 m24;
  f32 m28;
  s32 m2C;
} Rec_func_802B87E8_arg2;
typedef struct 
{
  char pad0[0x3E];
  s16 m3E;
} Rec_func_802B87E8_temp_s6;
typedef struct 
{
  char pad0[0x70];
  f32 m70;
} Rec_func_802B87E8_temp_v0_5;
typedef struct 
{
  char pad0[0x4];
  f32 m4;
  f32 m8;
} Rec_func_802B87E8_temp_v0_6;
typedef struct 
{
  char pad0[0xB0];
  f32 mB0;
} Rec_func_802B87E8_temp_v0_7;
typedef struct 
{
  char pad0[0x4];
  f32 m4;
  f32 m8;
} Rec_func_802B87E8_temp_v0_8;
typedef struct 
{
  f32 m0;
  f32 m4;
  f32 m8;
} Rec_func_802B87E8_temp_a3;
typedef struct 
{
  u8 m0;
  u8 m1;
  u8 m2;
  u8 m3;
} Rec_func_802B87E8_temp_v1_7;
typedef struct 
{
  char pad0[0x170];
  f32 m170;
} Rec_func_802B87E8_temp_a0_3;
typedef struct 
{
  char pad0[0x8];
  f32 m8;
  f32 mC;
  f32 m10;
  char pad14[0xA8];
  f32 mBC;
  f32 mC0;
  f32 mC4;
} Rec_func_802B87E8_temp_v0_9;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} F32x3;
inline static f32 inline_fn(f32 *arg0)
{
  return arg0[0];
}

void func_802B87E8(void *arg0, void *arg1, void *arg2)
{
  char *__base_D_800373B8;
  char *__base_D_00212078;
  f32 sp30[4];
  f32 sp40[4];
  f32 sp50[4];
  char sp60[0x10];
  f32 sp70[3];
  f32 sp80[3];
  f32 sp90[3];
  f32 spA0[15];
  char spE0[0x40];
  f32 sp120[3];
  f32 sp130[9];
  s8 sp160[20];
  s32 sp178[3];
  f32 sp188[3];
  s32 *sp198;
  f32 *sp19C;
  f32 temp_f0;
  f32 temp_f0_2;
  f32 temp_f0_3;
  f32 temp_f0_4;
  f32 temp_f0_5;
  f32 temp_f0_6;
  f32 temp_f20;
  f32 temp_f20_2;
  f32 temp_f20_3;
  f32 temp_f20_4;
  f32 temp_f20_5;
  f32 temp_f21;
  f32 temp_f21_2;
  f32 temp_f21_3;
  f32 temp_f22;
  f32 temp_f22_2;
  f32 temp_f22_3;
  f32 temp_f23;
  f32 temp_f23_2;
  f32 temp_f24;
  f32 temp_f24_2;
  f32 temp_f2;
  f32 temp_f4;
  f32 temp_f5;
  f32 temp_f8;
  f32 temp_f9;
  f32 var_f21;
  f32 var_f21_2;
  f32 var_f8_3;
  f64 var_f8;
  f64 var_f8_2;
  s16 temp_a0;
  s32 temp_a0_2;
  s32 temp_ret;
  s32 temp_ret_2;
  s32 temp_ret_3;
  s32 temp_ret_4;
  s32 __repair_result_temp_ret_4;
  s32 temp_ret_5;
  s32 temp_ret_6;
  s32 temp_ret_7;
  s32 temp_s0_2;
  s32 temp_s0_3;
  s32 temp_v0_4;
  s32 temp_v1_5;
  s32 var_s1_2;
  s32 var_s1_4;
  s32 var_s3_2;
  s32 var_s3_3;
  s32 var_v0;
  unsigned char var_v0_2;
  s32 var_v0_3;
  s32 var_v1;
  s32 var_v1_2;
  u32 temp_lo;
  u32 temp_v0_2;
  u32 temp_v1;
  u32 __repair_phase_temp_v1_2;
  u32 var_s1_3;
  u32 var_s2;
  u32 var_s2_2;
  u32 var_s3;
  u32 var_s4;
  u8 temp_v0_3;
  s32 temp_v1_3;
  u8 temp_v1_6;
  u8 temp_v1_8;
  void *temp_a0_3;
  void *temp_a3;
  void *temp_s6;
  void *temp_s6_2;
  void *temp_v0;
  void *temp_v0_5;
  void *temp_v0_6;
  void *temp_v0_7;
  void *temp_v0_8;
  void *temp_v0_9;
  void *temp_v1_7;
  void *var_s0;
  void *var_s1;
  temp_v0 = ((Rec_func_802B87E8_arg0 *) arg0)->m20;
  if (temp_v0 != NULL)
  {
    temp_v0_5 = temp_v0;
    temp_v0_2 = ((__repair_record_temp_v0 *) temp_v0)->field_0;
    if (temp_v0_2 == 0)
    {
      var_s1 = temp_v0;
      var_s3 = 0;
      var_s0 = temp_v0;
      temp_f21 = *((f32 *) 0x217DD0);
      temp_f20 = *((f32 *) 0x217DD4);
      ((__repair_record_temp_v0 *) temp_v0)->field_0 = (u32) (temp_v0_2 + 1);
      ((__repair_record_temp_v0 *) temp_v0)->field_4 = *((f32 *) ((f32 *) 0x217DD8));
      do
      {
        var_s0 = temp_v0 + (var_s3 * 0xC);
        var_s3 += 1;
        temp_ret = func_80113AD0();
        ((Rec_func_802B87E8_var_s0 *) var_s0)->m8 = (f32) (temp_ret % 360);
        temp_ret_2 = func_80113AD0((temp_ret / 360) * 3);
        ((Rec_func_802B87E8_var_s0 *) var_s0)->mC = (f32) (temp_ret_2 % 360);
        temp_ret_3 = func_80113AD0((temp_ret_2 / 360) * 3);
        ((Rec_func_802B87E8_var_s0 *) var_s0)->m10 = (f32) (temp_ret_3 % 360);
        ((Rec_func_802B87E8_var_s0 *) var_s0)->mBC = (f32) (func_8022EBE8(temp_f21) + temp_f20);
        ((Rec_func_802B87E8_var_s0 *) var_s0)->mC0 = (f32) (func_8022EBE8(temp_f21) + temp_f20);
        ((Rec_func_802B87E8_var_s0 *) var_s0)->mC4 = (f32) (func_8022EBE8(temp_f21) + temp_f20);
        ((Rec_func_802B87E8_var_s1 *) var_s1)->m170 = 0;
        var_s1 += 4;
        var_s0 += 0xC;
      }
      while (var_s3 < 0xFU);
      if (((Rec_func_802B87E8_arg1 *) arg1)->m40 == 0x19)
      {
        func_802A6548(arg2 + 0x24, 0x4A);
      }
    }
    ((__repair_record_temp_v0 *) temp_v0_5)->field_1B0 = (s32) ((Rec_func_802B87E8_arg2 *) arg2)->m24;
    ((__repair_record_temp_v0 *) temp_v0)->field_1B4 = (f32) ((Rec_func_802B87E8_arg2 *) arg2)->m28;
    ((__repair_record_temp_v0 *) temp_v0)->field_1B8 = (s32) ((Rec_func_802B87E8_arg2 *) arg2)->m2C;
    __base_D_00212078 = D_00212078;
    ((__repair_record_temp_v0 *) temp_v0)->field_1B4 += *((f32 *) (((char *) ((((Rec_func_802B87E8_arg1 *) arg1)->m40 * 0x6C) + __base_D_00212078)) + 0x38));
    if ((((Rec_func_802B87E8_arg0 *) arg0)->m19 == 0) && (((__repair_record_temp_v0 *) temp_v0)->field_4 <= 0.0f))
    {
      temp_v1 = ((__repair_record_temp_v0 *) temp_v0)->field_0;
      if (temp_v1 != 0)
      {
        __repair_phase_temp_v1_2 = temp_v1 + 1;
        if (temp_v1 < 0xFU)
        {
          temp_lo = 0x28U / __repair_phase_temp_v1_2;
          var_f8 = (f64) temp_lo;
          ((__repair_record_temp_v0 *) temp_v0)->field_0 = __repair_phase_temp_v1_2;
          if (((s32) temp_lo) < 0)
          {
            var_f8 += *((f64 *) 0x217DE0);
          }
          ((__repair_record_temp_v0 *) temp_v0)->field_4 = (f32) var_f8;
        }
      }
    }
    temp_v1_3 = ((Rec_func_802B87E8_arg0 *) arg0)->m15;
    if (temp_v1_3 == 1)
    {
      if (((Rec_func_802B87E8_arg0 *) arg0)->m19 == 0)
      {
 do { ((__repair_record_temp_v0 *) temp_v0)->field_4 = 0.0f; ((__repair_record_temp_v0 *) temp_v0)->field_1BC = 0U; } while (0);
        ((__repair_record_temp_v0 *) temp_v0)->field_1BD = 0;
        ((__repair_record_temp_v0 *) temp_v0)->field_1BE = 0;
        ((__repair_record_temp_v0 *) temp_v0)->field_1BF = 0;
        ((__repair_record_temp_v0 *) temp_v0)->field_1AC = *((f32 *) ((f32 *) 0x217DE8));
        ((Rec_func_802B87E8_arg0 *) arg0)->m19 = temp_v1_3;
      }
      temp_v0_3 = ((Rec_func_802B87E8_arg0 *) arg0)->m15;
      if (temp_v0_3 == temp_v1_3)
      {
        temp_v1_3 = ((Rec_func_802B87E8_arg0 *) arg0)->m19;
        if ((temp_v1_3 == temp_v0_3) && (((__repair_record_temp_v0 *) temp_v0)->field_1BC == 0))
        {
          func_8011BA20(sp60, 0, 0xC);
          D_8007AFF8 = arg1;
          ((Rec_func_802B87E8_arg1 *) arg1)->m44 |= 0x10;
          ((__repair_record_temp_v0 *) temp_v0)->field_1BC = temp_v1_3;
          temp_s6 = ((Rec_func_802B87E8_arg1 *) arg1)->m10C;
          if (temp_s6 == NULL)
          {
            var_f21 = *((f32 *) 0x217DEC);
            temp_v1 = ((*((u16 *) (((char *) ((((Rec_func_802B87E8_arg1 *) arg1)->m40 * 0x6C) + __base_D_00212078)) + 0x46))) / 12) & 0xFFFF;
            temp_ret_4 = 0;
            if (temp_v1 < 0xDU)
            {
              var_f21 = (f32) temp_v1;
            }
            temp_f24 = *((f32 *) 0x217DF0);
            temp_f23 = *((f32 *) 0x217DF4);
            temp_f22 = *((f32 *) 0x217DF8);
            loop_23:
            var_f8_2 = (f64) temp_ret_4;

            if (temp_ret_4 < 0)
            {
              var_f8_2 += *((f64 *) 0x217E00);
            }
            if (((f32) var_f8_2) < var_f21)
            {
              sp30[0] = func_8022EBE8(temp_f24);
              sp30[1] = func_8022EC3C(*((f32 *) 0x217E08)) + (*((f32 *) 0x217E0C));
              sp30[2] = func_8022EBE8(temp_f24);
              sp40[0] = func_8022EC3C(temp_f23);
              sp40[1] = func_8022EC3C(temp_f23);
              sp40[2] = func_8022EC3C(temp_f23);
              sp50[0] = func_8022EBE8(temp_f22);
              sp50[1] = func_8022EBE8(temp_f22);
              sp50[2] = func_8022EBE8(temp_f22);
              temp_s0_2 = func_80113AD0() % 3;
              temp_ret_4 += 1;
              temp_f20_2 = func_8022EC3C(*((f32 *) 0x217E10)) + (*((f32 *) 0x217E14));
              func_8029ACC8(0xD, temp_s0_2, temp_v0 + 0x1B0, sp30, sp40, sp50, temp_f20_2, (f32) ((func_80113AD0() % 50) + 0x64));
              goto loop_23;
            }
          }
          else
          {
            var_f21_2 = ((f32) (*((u16 *) (((char *) ((((Rec_func_802B87E8_arg1 *) arg1)->m40 * 0x6C) + __base_D_00212078)) + 0x46)))) * (*((f32 *) 0x217E18));
            temp_f0 = *((f32 *) 0x217E1C);
            if (var_f21_2 < temp_f0)
            {
              var_f21_2 = temp_f0;
            }
            temp_f0_2 = *((f32 *) 0x217E20);
            if (!(temp_f0_2 <= var_f21_2))
            {
              var_v1 = (s32) var_f21_2;
            }
            else
            {
              var_v1 = ((s32) (var_f21_2 - temp_f0_2)) | 0x80000000;
            }
            temp_a0 = ((Rec_func_802B87E8_temp_s6 *) temp_s6)->m3E;
            var_s3_2 = var_v1;
            if (temp_a0 != 0)
            {
              var_s3_2 = (s32) (((u32) var_s3_2) / ((u32) temp_a0));
            }
            if (var_s3_2 == 0)
            {
              var_s3_2 = 1;
            }
            var_v1_2 = 2;
            if (((u32) var_s3_2) < 3U)
            {
              var_v1_2 = var_s3_2;
            }
            var_s1_3 = 0;
            if (temp_a0 != 0)
            {
              temp_f22_2 = *((f32 *) 0x217E24);
              temp_f21_2 = *((f32 *) 0x217E28);
              do
              {
                var_s2 = 0;
                if (var_v1_2 != 0)
                {
                  do
                  {
                    func_8023E724(temp_s6, var_s1_3, sp60, sp70);
                    sp30[0] = func_8022EBE8(temp_f22_2);
                    sp30[1] = func_8022EC3C(*((f32 *) 0x217E2C)) + (*((f32 *) 0x217E30));
                    sp30[2] = func_8022EBE8(temp_f22_2);
                    __repair_result_temp_ret_4 = func_80113AD0();
                    sp40[0] = (f32) (__repair_result_temp_ret_4 % 360);
                    temp_ret_5 = func_80113AD0((__repair_result_temp_ret_4 / 360) * 3);
                    sp40[1] = (f32) (temp_ret_5 % 360);
                    temp_ret_4 = func_80113AD0((temp_ret_5 / 360) * 3);
                    sp40[2] = (f32) (temp_ret_4 % 360);
                    sp50[0] = func_8022EBE8(temp_f21_2);
                    sp50[1] = func_8022EBE8(temp_f21_2);
                    sp50[2] = func_8022EBE8(temp_f21_2);
                    temp_s0_3 = func_80113AD0() % 3;
                    var_s2 += 1;
                    temp_f20_3 = func_8022EC3C(*((f32 *) 0x217E34)) + (*((f32 *) 0x217E38));
                    func_8029ACC8(0xD, temp_s0_3, sp70, sp30, sp40, sp50, temp_f20_3, (f32) ((func_80113AD0() % 50) + 0x64));
                  }
                  while (var_s2 < ((u32) var_v1_2));
                }
                sp30[2] = 0.0f;
                sp30[1] = 0.0f;
                sp30[0] = 0.0f;
                sp30[1] = func_8022EC3C(*((f32 *) 0x217E3C)) + (*((f32 *) 0x217E40));
                temp_f20_4 = func_8022EC3C(*((f32 *) 0x217E44)) + (*((f32 *) 0x217E48));
                func_8029CFA0(sp70, sp30, temp_f20_4, func_8022EC3C(*((f32 *) 0x217E4C)) + (*((f32 *) 0x217E50)));
                var_s1_3 += 1;
              }
              while (var_s1_3 < ((u32) ((Rec_func_802B87E8_temp_s6 *) temp_s6)->m3E));
            }
          }
          func_802A6548(arg2 + 0x24, 0x28);
          temp_v1_5 = ((Rec_func_802B87E8_arg0 *) arg0)->mC;
          switch (temp_v1_5)
          {
            case 5:
              func_8029DEF4(temp_v0 + 0x1B0, 100.0f, ((Rec_func_802B87E8_arg1 *) arg1)->m3F);
              break;

            case 6:
              func_8029E4BC(temp_v0 + 0x1B0, (f32) ((Rec_func_802B87E8_arg1 *) arg1)->m41);
              break;

          }

        }
      }
    }
    temp_f8 = ((__repair_record_temp_v0 *) temp_v0)->field_4;
    if (temp_f8 > 0.0f)
    {
      ((__repair_record_temp_v0 *) temp_v0)->field_4 = (f32) (temp_f8 - D_8007DB8C);
    }
    if ((((__repair_record_temp_v0 *) temp_v0)->field_0 != 0) && (D_8007DB98 == 0))
    {
      D_8002C1B0 = D_80036B9C;
      spA0[3] = 0.0f;
      spA0[9] = 0.0f;
      temp_f22_3 = *((f32 *) 0x217E54);
      var_s4 = 0;
      if (((__repair_record_temp_v0 *) temp_v0)->field_0 != 0)
      {
        temp_f21_3 = *((f32 *) 0x217E58);
        temp_f23_2 = *((f32 *) 0x217E5C);
        temp_f24_2 = *((f32 *) 0x217E60);
        sp198 = &sp178;
        sp19C = sp30;
        loop_57:
        temp_v0_4 = func_8021E37C(5);

        do
        {
          var_s2_2 = 0;
        }
        while (0);
        if (temp_v0_4 != 0)
        {
          var_s1_4 = 0;
          temp_s6_2 = ((Rec_func_802B87E8_arg1 *) arg1)->m10C;
          if (temp_s6_2 != NULL)
          {
            func_8011BA20(sp198, 0, 0xC);
            func_8023E724(temp_s6_2, 0U, sp198, sp120);
            var_v0 = var_s4 * 4;
          }
          else
          {
            sp120[0] = ((Rec_func_802B87E8_arg2 *) arg2)->m0;
            sp120[1] = ((Rec_func_802B87E8_arg2 *) arg2)->m4;
            sp120[2] = ((Rec_func_802B87E8_arg2 *) arg2)->m8;
            var_v0 = var_s4 * 4;
          }
          sp80[2] = 0;
          sp80[1] = 0.0f;
          sp80[0] = 0.0f;
          *((F32x3 *) (&sp90[0])) = *((F32x3 *) (&sp80[0]));
          sp160[6] = 0xF9;
          sp160[10] = 0xEA;
          sp160[0] = 0xFF;
          sp160[1] = 0xFF;
          sp160[2] = 0xFF;
          sp160[4] = 0x43;
          sp160[5] = 0xFF;
          sp160[8] = 0;
          sp160[9] = 0xFF;
          sp160[12] = 0x43;
          sp160[13] = 0xFF;
          sp160[14] = 0xF8;
          sp160[16] = 0xFF;
          sp160[17] = 0xFF;
          sp160[18] = 0xFF;
          sp90[1] += *((f32 *) (((char *) (temp_v0 + var_v0)) + 0x170));
          temp_v1_6 = ((Rec_func_802B87E8_arg0 *) arg0)->m15;
          if (temp_v1_6 == 1)
          {
            if (((Rec_func_802B87E8_arg0 *) arg0)->m19 != temp_v1_6)
            {
              goto block_76;
            }
            var_f8_3 = ((__repair_record_temp_v0 *) temp_v0)->field_4 * (*((f32 *) 0x217E64));
            if (var_f8_3 < 0.0f)
            {
              var_f8_3 = 0.0f;
            }
            temp_f0_3 = var_f8_3 * (*((f32 *) 0x217E68));
            if (temp_f21_3 <= temp_f0_3)
            {
              var_v0_2 = ((s32) (temp_f0_3 - temp_f21_3)) | 0x80000000;
            }
            else
            {
              var_v0_2 = (s32) temp_f0_3;
            }
            temp_f0_4 = var_f8_3 * (*((f32 *) 0x217E6C));
            sp160[3] = (s8) var_v0_2;
            sp160[7] = 0;
            sp160[11] = 0;
            sp160[15] = 0;
            if (!(temp_f21_3 <= temp_f0_4))
            {
              var_v0_3 = (s32) temp_f0_4;
            }
            else
            {
              var_v0_3 = ((s32) (temp_f0_4 - temp_f21_3)) | 0x80000000;
            }
            temp_f0_5 = temp_f23_2 - (var_f8_3 * (*((f32 *) 0x217E70)));
            sp160[19] = (s8) var_v0_3;
            spA0[3] -= temp_f0_5;
            spA0[9] += temp_f0_5;
            sp90[1] += (*((f32 *) 0x217E78)) - (var_f8_3 * (*((f32 *) 0x217E74)));
          }
          else
          {
            block_76:
            sp160[3] = 0xBE;

            sp160[7] = 0;
            sp160[11] = 0;
            sp160[15] = 0;
            sp160[19] = 0xBE;
          }
          *((F32x3 *) (&spA0[0])) = *((F32x3 *) (&sp80[0]));
          spA0[0] -= temp_f22_3;
          *((F32x3 *) (&spA0[3])) = *((F32x3 *) (&sp90[0]));
          spA0[3] = (spA0[3] - temp_f22_3) - temp_f23_2;
          spA0[4] -= sp90[1] * temp_f24_2;
          *((F32x3 *) (&spA0[6])) = *((F32x3 *) (&sp90[0]));
          spA0[9] = sp90[0];
          spA0[10] = sp90[1];
          spA0[11] = sp90[2];
          spA0[9] = (spA0[9] + temp_f22_3) + temp_f23_2;
          spA0[10] -= sp90[1] * temp_f24_2;
          spA0[12] = inline_fn(sp80);
          spA0[13] = sp80[1];
          spA0[14] = sp80[2];
          var_s3_3 = temp_v0_4;
          spA0[12] += temp_f22_3;
          func_80239AEC(temp_v0 + ((var_s4 * 0xC) + 8), sp130);
          do
          {
            temp_v0_5 = var_s1_4 + sp19C;
            temp_v0_6 = temp_v0_5 + 0x70;
            temp_f9 = ((Rec_func_802B87E8_temp_v0_5 *) temp_v0_5)->m70;
            temp_f5 = ((Rec_func_802B87E8_temp_v0_6 *) temp_v0_6)->m4;
            temp_f4 = ((Rec_func_802B87E8_temp_v0_6 *) temp_v0_6)->m8;
            temp_v0_7 = var_s1_4 + sp19C;
            temp_v0_8 = temp_v0_7 + 0xB0;
            ((Rec_func_802B87E8_temp_v0_7 *) temp_v0_7)->mB0 = (f32) (((temp_f9 * sp130[0]) + (temp_f5 * sp130[1])) + (temp_f4 * sp130[2]));
            ((Rec_func_802B87E8_temp_v0_8 *) temp_v0_8)->m4 = (f32) (((temp_f9 * sp130[3]) + (temp_f5 * sp130[4])) + (temp_f4 * sp130[5]));
            temp_a3 = spE0 + var_s1_4;
            ((Rec_func_802B87E8_temp_v0_8 *) temp_v0_8)->m8 = (f32) (((temp_f9 * sp130[6]) + (temp_f5 * sp130[7])) + (temp_f4 * sp130[8]));
            ((Rec_func_802B87E8_temp_a3 *) (spE0 + var_s1_4))->m0 += sp120[0];
            ((Rec_func_802B87E8_temp_a3 *) (spE0 + var_s1_4))->m4 += sp120[1];
            temp_v1_7 = sp160 + (var_s2_2 * 4);
            ((Rec_func_802B87E8_temp_a3 *) temp_a3)->m8 += sp120[2];
            temp_a0_2 = var_s3_3;
            var_s3_3 += 0x10;
            var_s1_4 += 0xC;
            var_s2_2 += 1;
            func_80222BA8(temp_a0_2, ((Rec_func_802B87E8_temp_a3 *) temp_a3)->m0, ((Rec_func_802B87E8_temp_a3 *) temp_a3)->m4, ((Rec_func_802B87E8_temp_a3 *) temp_a3)->m8, 0, 0, 0, (s32) ((Rec_func_802B87E8_temp_v1_7 *) temp_v1_7)->m0, (s32) ((Rec_func_802B87E8_temp_v1_7 *) temp_v1_7)->m1, (s32) ((Rec_func_802B87E8_temp_v1_7 *) temp_v1_7)->m2, (s32) ((Rec_func_802B87E8_temp_v1_7 *) temp_v1_7)->m3, D_8002C1B0);
          }
          while (var_s2_2 < 5U);
          if (D_8002C1B0 != NULL)
          {
            func_8021E81C(temp_v0_4, 0, 0, 5, 0, D_8002C1B0);
          }
          temp_a0_3 = temp_v0 + (var_s4 * 4);
          __base_D_800373B8 = D_800373B8;
          temp_f0_6 = *((s32 *) ((((var_s4 + 1) % 3) * 4) + __base_D_800373B8));
          temp_f2 = ((Rec_func_802B87E8_temp_a0_3 *) temp_a0_3)->m170;
          if (temp_f2 < temp_f0_6)
          {
            ((Rec_func_802B87E8_temp_a0_3 *) temp_a0_3)->m170 = (f32) (temp_f2 + ((temp_f0_6 - temp_f2) * (*((f32 *) 0x217E7C))));
          }
          temp_v0_9 = temp_v0 + (var_s4 * 0xC);
          ((Rec_func_802B87E8_temp_v0_9 *) temp_v0_9)->m8 += ((Rec_func_802B87E8_temp_v0_9 *) temp_v0_9)->mBC;
          ((Rec_func_802B87E8_temp_v0_9 *) temp_v0_9)->mC += ((Rec_func_802B87E8_temp_v0_9 *) temp_v0_9)->mC0;
          ((Rec_func_802B87E8_temp_v0_9 *) temp_v0_9)->m10 += ((Rec_func_802B87E8_temp_v0_9 *) temp_v0_9)->mC4;
          var_s4 += 1;
          if (var_s4 < ((u32) ((__repair_record_temp_v0 *) temp_v0)->field_0))
          {
            goto loop_57;
          }
        }
      }
      temp_ret_7 = func_80113AD0();
      if ((temp_ret_7 % 10) >= 4)
      {
        temp_f20_5 = *((f32 *) 0x217E80);
        sp188[0] = func_8022EBE8(temp_f20_5);
        sp188[1] = func_8022EBE8(temp_f20_5);
        sp188[2] = func_8022EBE8(temp_f20_5);
        func_80298710(sp120, sp188);
      }
    }
    temp_v1_8 = ((Rec_func_802B87E8_arg0 *) arg0)->m15;
    if (((temp_v1_8 == 1) && (((Rec_func_802B87E8_arg0 *) arg0)->m19 == temp_v1_8)) && (((__repair_record_temp_v0 *) temp_v0)->field_4 <= 0.0f))
    {
      func_802B7394(arg0, 0);
    }
  }
  else
  {
    func_802BA2B0(4, ((Rec_func_802B87E8_arg0 *) arg0)->m0, ((Rec_func_802B87E8_arg0 *) arg0)->m8);
  }
}
