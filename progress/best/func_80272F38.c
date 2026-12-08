void func_80236A18(f32 *, f32 *, f32 *);
void func_80239A3C(f32);
void func_8023A0DC(f32, f32, f32, void *, void *);
extern char D_212078[];
extern char D_8002D390[];
extern s32 D_80030C5C;
extern void *D_8006A4FC;
extern void *D_8007AFF8;
typedef struct 
{
  char pad0[0xC];
  f32 mC;
  f32 m10;
  f32 m14;
  char pad18[0x4];
  f32 m1C;
  char pad20[0x4];
  f32 m24;
  f32 m28;
  f32 m2C;
  char pad30[0x3C];
  void *m6C;
  char pad70[0x1];
  s8 m71;
} Rec_func_80272F38_D_8006A4FC;
typedef struct 
{
  char pad0[0x3B];
  u8 m3B;
  u8 m3C;
  char pad3D[0x3];
  u8 m40;
  char pad41[0x3];
  s32 m44;
  s32 m48;
  char pad4C[0x34];
  f32 m80;
} Rec_func_80272F38_var_s3;
typedef struct 
{
  void *m0;
  char pad4[0x4];
  void *m8;
} Rec_func_80272F38_var_s2;
typedef struct 
{
  char pad0[0x1C];
  f32 m1C;
  char pad20[0x4];
  f32 m24;
  f32 m28;
  f32 m2C;
  char pad30[0x3C];
  void *m6C;
} Rec_func_80272F38_temp_s1;
typedef struct 
{
  char pad0[0x3B];
  u8 m3B;
  char pad3C[0x4];
  u8 m40;
  char pad41[0x3];
  s32 m44;
  s32 m48;
} Rec_func_80272F38_temp_a0_2;
typedef struct 
{
  char pad0[0x2C];
  s16 m2C;
  char pad2E[0xD];
  u8 m3B;
  u8 m3C;
  char pad3D[0x1];
  s8 m3E;
  char pad3F[0x1];
  u8 m40;
  char pad41[0x3];
  s32 m44;
  s32 m48;
  s8 m4C;
  char pad4D[0x1];
  u8 m4E;
  char pad4F[0x5];
  s8 m54;
  char pad55[0x7];
  u8 m5C;
  char pad5D[0x23];
  f32 m80;
} Rec_func_80272F38_var_s0;
typedef struct 
{
  char pad0[0x40];
  u8 m40;
} Rec_func_80272F38_D_8007AFF8;
inline static f32 inline_fn(f32 arg0)
{
  return arg0;
}

void func_80272F38(void)
{
  char *__base_D_212078;
  f32 sp18[4];
  f32 sp28[3];
  f32 zero = 0.0f;
  f32 temp_fs0;
  f32 temp_fs1;
  f32 temp_fs1f;
  f32 temp_fv0;
  f32 temp_fv0_2_1;
  f32 temp_fv0_2_2;
  f32 temp_fv0_3;
  f32 temp_fv0_4;
  f32 temp_fv0f;
  f32 temp_fv0f_2;
  f32 temp_fv1;
  f32 temp_fv1f;
  f32 temp_fv1f_2;
  f32 var_ft0;
  f32 var_fv0;
  f32 var_fv0f;
  f32 var_fv0f_2;
  s32 temp_a0;
  s32 temp_a2;
  s32 var_a1;
  u8 temp_v0;
  int temp_v1;
  u8 temp_v1_2;
  u8 var_v0;
  void *temp_a0_2;
  void *temp_s1;
  void *var_s0;
  void *var_s2;
  void *var_s3;
  var_s3 = ((Rec_func_80272F38_D_8006A4FC *) D_8006A4FC)->m6C;
  temp_v1 = ((Rec_func_80272F38_var_s3 *) var_s3)->m3B;
  do
  {
    __base_D_212078 = D_212078;
  }
  while (0);
  if ((((temp_v1 != 3) && (temp_v1 != 0xF)) && (temp_v1 != 0)) && (((temp_a0 = ((Rec_func_80272F38_var_s3 *) var_s3)->m48, (temp_a0 & 0x2000) != 0)) || ((((((((((Rec_func_80272F38_var_s3 *) var_s3)->m44 & 0x80) && (!(temp_a0 & 0x80))) && (temp_v1 != 0x10)) && (temp_v1 != 6)) && (temp_v1 != 0xE)) && (temp_v1 != 0xD)) && (temp_v1 != 9)) && ((*((f32 *) (((char *) ((((Rec_func_80272F38_var_s3 *) var_s3)->m40 * 0x6C) + __base_D_212078)) + 0x28))) != zero))))
  {
    var_s2 = *((s32 *) (*((s32 *) ((((Rec_func_80272F38_D_8006A4FC *) D_8006A4FC)->m71 * 4) + D_80030C5C))));
    if (var_s2 != NULL)
    {
      do
      {
        temp_fs1f = *((f32 *) 0x214110);
      }
      while (0);
      temp_fs0 = *((f32 *) 0x214114);
      temp_fs1 = *((f32 *) 0x214118);
      for (;;)
      {
        if (((Rec_func_80272F38_var_s2 *) var_s2)->m0 != NULL)
        {
          temp_s1 = ((Rec_func_80272F38_var_s2 *) var_s2)->m8;
          temp_a0_2 = ((Rec_func_80272F38_temp_s1 *) temp_s1)->m6C;
          if ((((((temp_s1 != D_8006A4FC) && ((temp_v0 = ((Rec_func_80272F38_temp_a0_2 *) temp_a0_2)->m3B, temp_v0 != 0))) && (temp_v0 != 3)) && (((Rec_func_80272F38_temp_a0_2 *) temp_a0_2)->m44 & 0x80)) && ((temp_a2 = ((Rec_func_80272F38_temp_a0_2 *) temp_a0_2)->m48, (temp_a2 & 0x80) == 0))) && ((temp_fv0 = *((f32 *) (((char *) ((((Rec_func_80272F38_temp_a0_2 *) temp_a0_2)->m40 * 0x6C) + __base_D_212078)) + 0x28)), temp_fv0 > zero)))
          {
            temp_fv0_2_1 = 2.0f * temp_fv0;
            temp_fv1f = ((Rec_func_80272F38_temp_s1 *) temp_s1)->m24 - ((Rec_func_80272F38_D_8006A4FC *) D_8006A4FC)->m24;
            temp_fv0_2_2 = temp_fv0_2_1 * temp_fv0_2_1;
            temp_fv1 = ((Rec_func_80272F38_temp_s1 *) temp_s1)->m28 - ((Rec_func_80272F38_D_8006A4FC *) D_8006A4FC)->m28;
            temp_fv0f = ((Rec_func_80272F38_temp_s1 *) temp_s1)->m2C - ((Rec_func_80272F38_D_8006A4FC *) D_8006A4FC)->m2C;
            temp_fv1f_2 = ((temp_fv1f * temp_fv1f) + (temp_fv1 * temp_fv1)) + (temp_fv0f * temp_fv0f);
            if (temp_a2 & 0x2000)
            {
              temp_fv0_2_2 *= *((f32 *) 0x21411C);
            }
            var_s0 = temp_a0_2;
            if (temp_fv1f_2 <= temp_fv0_2_2)
            {
              if ((((Rec_func_80272F38_var_s0 *) var_s0)->m3C != 3) && (((Rec_func_80272F38_var_s0 *) var_s0)->m80 < inline_fn(((Rec_func_80272F38_var_s3 *) var_s3)->m80)))
              {
                var_s3 = var_s0;
                var_s0 = ((Rec_func_80272F38_D_8006A4FC *) D_8006A4FC)->m6C;
              }
              temp_v1_2 = ((Rec_func_80272F38_var_s0 *) var_s0)->m3B;
              if ((((((((temp_v1_2 != 3) && (temp_v1_2 != 0xF)) && (temp_v1_2 != 0)) && (temp_v1_2 != 0xE)) && (temp_v1_2 != 0xD)) && ((((Rec_func_80272F38_var_s0 *) var_s0)->m48 & 0x2000) || ((temp_v1_2 != 9) && (temp_v1_2 != 6)))) && ((((((Rec_func_80272F38_var_s3 *) var_s3)->m3C != 3) || (((Rec_func_80272F38_var_s0 *) var_s0)->m3C != 3)) || (((Rec_func_80272F38_var_s3 *) var_s3)->m44 & 0x1000)) || (((Rec_func_80272F38_var_s0 *) var_s0)->m44 & 0x1000))) && ((((Rec_func_80272F38_var_s0 *) var_s0)->m44 & 0x1000) || (((Rec_func_80272F38_var_s0 *) var_s0)->m3C != 3)))
              {
                do
                {
                  temp_fv0_3 = *((f32 *) (((char *) ((((Rec_func_80272F38_var_s0 *) var_s0)->m40 * 0x6C) + __base_D_212078)) + 0x28));
                }
                while (0);
                if (temp_fv1f_2 < (temp_fv0_3 * temp_fv0_3))
                {
                  ((Rec_func_80272F38_var_s0 *) var_s0)->m4E += 1;
                  ((Rec_func_80272F38_var_s0 *) var_s0)->m44 |= 0x20;
                  func_80236A18(&((Rec_func_80272F38_D_8006A4FC *) D_8006A4FC)->m24, &((Rec_func_80272F38_temp_s1 *) temp_s1)->m24, sp18);
                  {
                    var_fv0f = ((Rec_func_80272F38_D_8006A4FC *) D_8006A4FC)->m1C - sp18[1];
                    var_fv0f += temp_fs1f;
                  }
                  if (var_fv0f < zero)
                  {
                    var_fv0f += temp_fs0;
                  }
                  if (temp_fs0 < var_fv0f)
                  {
                    var_fv0f -= temp_fs0;
                  }
                  if (((*((f32 *) 0x214120)) < var_fv0f) && (var_fv0f < (*((f32 *) 0x214124))))
                  {
                    if (temp_fs1f < var_fv0f)
                    {
                      var_fv0 = sp18[1] - temp_fs1;
                    }
                    else
                    {
                      var_fv0 = sp18[1] + temp_fs1;
                    }
                    sp18[1] = var_fv0;
                  }
                  func_80239A3C(sp18[1]);
                  func_8023A0DC(zero, zero, -4.0f, sp28, D_8002D390);
                  ((Rec_func_80272F38_D_8006A4FC *) D_8006A4FC)->mC = sp28[0];
                  ((Rec_func_80272F38_D_8006A4FC *) D_8006A4FC)->m10 = sp28[1];
                  ((Rec_func_80272F38_D_8006A4FC *) D_8006A4FC)->m14 = sp28[2];
                  if (((((Rec_func_80272F38_var_s0 *) var_s0)->m44 & 8) && (((s8) ((Rec_func_80272F38_var_s0 *) var_s0)->m4E) >= 0x33)) && (((Rec_func_80272F38_var_s0 *) var_s0)->m4C == 0))
                  {
                    ((Rec_func_80272F38_var_s0 *) var_s0)->m4C = 0x4B;
                    temp_fv0f_2 = ((Rec_func_80272F38_temp_s1 *) temp_s1)->m1C;
                    if (temp_fs1f < ((temp_fv0f_2 - sp18[1]) + temp_fs1f))
                    {
                      var_v0 = *((u8 *) (((char *) ((((Rec_func_80272F38_D_8007AFF8 *) D_8007AFF8)->m40 * 0x6C) + __base_D_212078)) + 0xD));
                      var_fv0f_2 = temp_fv0f_2 + temp_fs1;
                    }
                    else
                    {
                      var_fv0f_2 = temp_fv0f_2 - temp_fs1;
                      var_v0 = (u8) (-((s32) (*((u8 *) (((char *) ((((Rec_func_80272F38_D_8007AFF8 *) D_8007AFF8)->m40 * 0x6C) + __base_D_212078)) + 0xD)))));
                    }
                    ((Rec_func_80272F38_var_s0 *) var_s0)->m5C = var_v0;
                    if (var_fv0f_2 < zero)
                    {
                      var_fv0f_2 += temp_fs0;
                    }
                    if (temp_fs0 < var_fv0f_2)
                    {
                      var_fv0f_2 -= temp_fs0;
                    }
                    temp_fv0_4 = *((f32 *) 0x214128);
                    if (!(temp_fv0_4 <= var_fv0f_2))
                    {
                      var_a1 = (s32) var_fv0f_2;
                    }
                    else
                    {
                      var_a1 = ((s32) (var_fv0f_2 - temp_fv0_4)) | 0x80000000;
                    }
                    ((Rec_func_80272F38_var_s0 *) var_s0)->m54 = 0x1E;
                    ((Rec_func_80272F38_var_s0 *) var_s0)->m3E = 0x28;
                    ((Rec_func_80272F38_var_s0 *) var_s0)->m3B = 5U;
                    ((Rec_func_80272F38_var_s0 *) var_s0)->m2C = (s16) var_a1;
                    ((Rec_func_80272F38_var_s0 *) var_s0)->m4E = 0U;
                    ((Rec_func_80272F38_var_s0 *) var_s0)->m44 &= ~0x40;
                  }
                }
                goto block_69;
              }
            }
            else
            {
              goto block_69;
            }
          }
          else
          {
            block_69:
            var_s2 = ((Rec_func_80272F38_var_s2 *) var_s2)->m0;

            if (var_s2 != NULL)
            {
              continue;
            }
          }
        }
        break;
      }

    }
  }
}

