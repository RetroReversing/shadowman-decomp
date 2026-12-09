s32 func_80241120(s32, f32 *, f32);
s32 func_802416BC();
extern s32 D_800311F0;
extern void *D_80061A10;
extern f32 D_8006A510;
extern s32 D_8006A51C;
extern s32 D_8006A52C;
extern s32 D_8006A5B4;
typedef struct 
{
  char pad0[0x14];
  s32 m14;
  char pad18[0x4];
  s32 m1C;
} Rec_func_80240BC4_D_80061A10;
typedef struct 
{
  f32 m0;
  f32 m4;
  f32 m8;
  f32 mC;
} Rec_func_80240BC4_temp_s2;
typedef struct 
{
  char pad0[0x4];
  f32 m4;
  f32 m8;
} Rec_func_80240BC4_sp10;
inline static char *inline_fn(f32 *arg0)
{
  return (char *) arg0;
}

void func_80240BC4(s32 arg0, s32 arg1)
{
  f32 sp10[3];
  f32 sp20[3];
  f32 sp30[4];
  s32 sp40;
  f32 temp_f0;
  f32 temp_f0_2;
  f32 temp_f0_3;
  f32 temp_f0_4;
  f32 temp_f0_5;
  f32 temp_f1;
  f32 temp_f1_2;
  f32 temp_f1_3;
  f32 temp_f1_4;
  f32 temp_f20;
  f32 temp_f21;
  f32 temp_f2;
  f32 temp_f2_2;
  f32 temp_f4;
  f32 temp_f4_2;
  f32 temp_f5;
  f32 temp_f5_2;
  f32 temp_f7;
  s32 var_s3;
  s32 var_s7;
  
  void *temp_s2;
  void *var_s1;
  s32 temp;
    { long long phantom_wide = arg0; }
  var_s7 = 0;
  if (D_800311F0 == 1)
  {
    func_802416BC();
    return;
  }
  temp = D_8006A5B4 & 4;
  temp = temp == 0;
  if (D_8006A5B4 & 0x10)
  {
    var_s7 = 0x22;
  }
  arg1 -= 1;
  {
    var_s3 = ((Rec_func_80240BC4_D_80061A10 *) D_80061A10)->m14 + (arg0 * 0x12);
  }
  {
    temp_f20 = *((f32 *) (inline_fn(&D_8006A510) + 0x18));
  }
  if (arg1 != (-1))
  {
    for (;;)
    {
    if (((((var_s7 == 0) || (((*((u8 *) (inline_fn((var_s1 = var_s3 + 0xE)) + (-0xD)))) & 0x7F) & var_s7)) && (!(((*((u8 *) (inline_fn(var_s1) + (-0xD)))) & 0x7F) & temp))) && ((temp_s2 = ((Rec_func_80240BC4_D_80061A10 *) D_80061A10)->m1C + ((*((u16 *) (inline_fn(var_s1) + (-6)))) * 0x10), temp_f4 = ((((*((f32 *) (inline_fn(&D_8006A510) + 0))) * ((Rec_func_80240BC4_temp_s2 *) temp_s2)->m0) + ((*((f32 *) (inline_fn(&D_8006A510) + 4))) * ((Rec_func_80240BC4_temp_s2 *) temp_s2)->m4)) + ((*((f32 *) (inline_fn(&D_8006A510) + 8))) * ((Rec_func_80240BC4_temp_s2 *) temp_s2)->m8)) + ((Rec_func_80240BC4_temp_s2 *) temp_s2)->mC, sp30[0] = temp_f4, !(temp_f4 > 0.0f)))) && ((temp_f2 = ((((*((f32 *) (inline_fn(&D_8006A510) + 0xC))) * ((Rec_func_80240BC4_temp_s2 *) temp_s2)->m0) + ((*((f32 *) (inline_fn(&D_8006A51C) + 4))) * ((Rec_func_80240BC4_temp_s2 *) temp_s2)->m4)) + ((*((f32 *) (inline_fn(&D_8006A51C) + 8))) * ((Rec_func_80240BC4_temp_s2 *) temp_s2)->m8)) + ((Rec_func_80240BC4_temp_s2 *) temp_s2)->mC, sp30[1] = temp_f2, !(temp_f2 < temp_f4))))
    {
      sp30[0] = fabsf(temp_f4);
      if (temp_f2 > 0.0f)
      {
        temp = 1;
      }
      else
      {
        sp30[1] = fabsf(temp_f2);
        temp = 0;
      }
      if (((sp30[0] < temp_f20) || (sp30[1] < temp_f20)) || (temp != 0))
      {
        if (temp_f20 < sp30[0])
        {
          if (temp != 0)
          {
            do
            {
              sp30[2] = (sp30[0] - temp_f20) / (sp30[0] + sp30[1]);
            }
            while (0);
          }
          else
          {
            temp_f1 = sp30[0] - sp30[1];
            sp30[2] = (temp_f1 - (temp_f20 - sp30[1])) / temp_f1;
          }
          temp_f21 = (*((f32 *) (inline_fn(&D_8006A510) + 0x58))) * sp30[2];
          if (((temp_f21 < (*((f32 *) (inline_fn(&D_8006A510) + 0x7C)))) && ((temp_f7 = (*((f32 *) (inline_fn(&D_8006A510) + 4))) + ((*((f32 *) (inline_fn(&D_8006A52C) + 4))) * sp30[2]), ((Rec_func_80240BC4_sp10 *) sp10)->m4 = temp_f7, temp_f4_2 = ((*((f32 *) (inline_fn(&D_8006A52C) + 8))) * sp30[2]) + (*((f32 *) (inline_fn(&D_8006A510) + 8))), temp_f1_2 = (*((f32 *) (inline_fn(&D_8006A510) + 0))) + ((*((f32 *) (inline_fn(&D_8006A510) + 0x1C))) * sp30[2]), ((Rec_func_80240BC4_sp10 *) sp10)->m8 = temp_f4_2, temp_f5 = ((f32) (*((u16 *) (inline_fn(var_s1) + 2)))) + temp_f20, sp10[0] = temp_f1_2, temp_f0 = ((f32) (*((s16 *) (inline_fn(var_s1) + (-4))))) - temp_f1_2, sp20[0] = temp_f0, temp_f0_2 = ((f32) (*((s16 *) (inline_fn(var_s1) + (-2))))) - temp_f7, sp20[1] = temp_f0_2, temp_f0_3 = ((f32) (*((s16 *) (inline_fn(var_s1) + 0)))) - temp_f4_2, temp_f2_2 = ((temp_f0 * temp_f0) + (temp_f0_2 * temp_f0_2)) + (temp_f0_3 * temp_f0_3), sp20[2] = temp_f0_3, sp30[3] = temp_f2_2, temp_f2_2 < (temp_f5 * temp_f5)))) && (func_80241120(var_s3, sp10, *((f32 *) (inline_fn(&D_8006A510) + 0x18))) != 0))
          {
            *((s32 *) (inline_fn(&D_8006A510) + 0x78)) = 1;
            if (D_8006A5B0 == 0)
            {
              *((f32 *) (inline_fn(&D_8006A510) + 0x7C)) = temp_f21;
              *((s32 *) (inline_fn(&D_8006A510) + 0x90)) = var_s3;
              *((f32 *) (inline_fn(&D_8006A510) + 0x94)) = (f32) ((Rec_func_80240BC4_temp_s2 *) temp_s2)->m4;
              *((f32 *) (inline_fn(&D_8006A510) + 0x80)) = sp10[0];
              *((f32 *) (inline_fn(&D_8006A510) + 0x84)) = sp10[1];
              *((f32 *) (inline_fn(&D_8006A510) + 0x88)) = sp10[2];
              *((s32 **) (inline_fn(&D_8006A510) + 0x8C)) = (void *) D_80061A10;
              *((f32 *) (inline_fn(&D_8006A510) + 0x9C)) = sp30[2];
              goto block_30;
            }
          }
          else
          {
            goto block_30;
          }
        }
        else
        {
          do
          {
            temp_f5_2 = ((f32) (*((u16 *) (inline_fn(var_s1) + 2)))) + temp_f20;
          }
          while (0);
          temp_f1_3 = ((f32) (*((s16 *) (inline_fn(var_s1) + (-4))))) - (*((f32 *) (inline_fn(&D_8006A510) + 0)));
          sp20[0] = temp_f1_3;
          temp_f0_4 = ((f32) (*((s16 *) (inline_fn(var_s1) + (-2))))) - (*((f32 *) (inline_fn(&D_8006A510) + 4)));
          sp20[1] = temp_f0_4;
          temp_f0_5 = ((f32) (*((s16 *) (inline_fn(var_s1) + 0)))) - (*((f32 *) (inline_fn(&D_8006A510) + 8)));
          temp_f1_4 = (temp_f0_5 * temp_f0_5);
          temp_f1_4 += (((temp_f1_3 * temp_f1_3) + (temp_f0_4 * temp_f0_4)));
          sp20[2] = temp_f0_5;
          sp30[3] = temp_f1_4;
          if ((temp_f1_4 < (temp_f5_2 * temp_f5_2)) && (func_80241120(var_s3, &D_8006A510, temp_f20) != 0))
          {
            *((s32 *) (inline_fn(&D_8006A510) + 0x78)) = 1;
            if (D_8006A5B0 == 0)
            {
              *((f32 *) (inline_fn(&D_8006A510) + 0x7C)) = 0.0f;
              *((s32 *) (inline_fn(&D_8006A510) + 0x90)) = var_s3;
              *((f32 *) (inline_fn(&D_8006A510) + 0x94)) = (f32) ((Rec_func_80240BC4_temp_s2 *) temp_s2)->m4;
              *((f32 *) (inline_fn(&D_8006A510) + 0x80)) = (f32) (*((f32 *) (inline_fn(&D_8006A510) + 0)));
              *((f32 *) (inline_fn(&D_8006A510) + 0x84)) = (f32) (*((f32 *) (inline_fn(&D_8006A510) + 4)));
              *((f32 *) (inline_fn(&D_8006A510) + 0x88)) = (f32) (*((f32 *) (inline_fn(&D_8006A510) + 8)));
              *((s32 **) (inline_fn(&D_8006A510) + 0x8C)) = (void *) D_80061A10;
            }
          }
          else
          {
            goto block_30;
          }
        }
      }
      else
      {
        goto block_30;
      }
    }
    else
    {
      block_30:
      { s32 old, add, sum; do { do { do { do { old = var_s1; } while (0); } while (0); } while (0); } while (0);add = 0x12;sum = old + add;do { do { var_s1 = sum; } while (0); } while (0); }

      arg1 -= 1;
      var_s3 += 0x12;
      if (arg1 == (-1))
      {
      }
      else
      {
        continue;
      }
    }
    break;
    }

  }
}

