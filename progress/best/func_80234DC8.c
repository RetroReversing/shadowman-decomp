s32 func_80234C50(s32);
s32 func_80234F44(s32, s32 *, u16, u16);
extern s32 D_8005EA70;
extern s32 D_80061978;
extern void *D_80061984;
extern s32 D_80061988;
typedef struct 
{
  u16 m0;
  u16 m2;
} Rec_func_80234DC8_temp_v1;
typedef struct 
{
  char pad0[0x1A];
  s16 m1A;
  s16 m1C;
  s16 m1E;
  u16 m20;
} Rec_func_80234DC8_temp_v1_2;
void func_80234DC8(s32 arg0_in)
{
  s32 arg0;
  char *__repair_addr;
  f32 temp_ft0;
  f32 temp_ft0f;
  f32 temp_fv1;
  f32 temp_fv1f;
  s32 temp_s0;
  void *temp_v1;
  void *temp_v1_2;
  s32 temp;
  s8 *temp2;
  f32 temp3;
  arg0 = arg0_in;
  if (arg0 < 0)
  {
    {
      temp_v1 = D_80061978 + (~arg0) * 0x28;
    }
    {
      {
        {
          D_80061984 = temp_v1;
        }
      }
    }
    {
      func_80234F44(temp_v1 + 0x18, &D_8005EA70, ((Rec_func_80234DC8_temp_v1 *) temp_v1)->m0, ((Rec_func_80234DC8_temp_v1 *) temp_v1)->m2);
    }
    return;
  }
  {
 do { temp_s0 = arg0 * 0x22; } while (0);
  }
  temp_v1_2 = temp_s0 + D_80061988;
  temp_fv1f = ((f32) ((Rec_func_80234DC8_temp_v1_2 *) temp_v1_2)->m1A) - (*((f32 *) (((s8 *) (&D_8005EA70)) + 0)));
  temp_ft0f = ((f32) ((Rec_func_80234DC8_temp_v1_2 *) temp_v1_2)->m1C) - (*((f32 *) (((s8 *) (&D_8005EA70)) + 4)));
  temp_fv1 = (f32) ((Rec_func_80234DC8_temp_v1_2 *) temp_v1_2)->m20;
  temp_ft0 = ((f32) ((Rec_func_80234DC8_temp_v1_2 *) temp_v1_2)->m1E) - (*((f32 *) (((s8 *) (&D_8005EA70)) + 8)));
  {
  }
  temp2 = (s8 *) (&D_8005EA70);
  __repair_addr = (char *) (temp2 + 0xC);
  temp3 = ((temp_fv1f * temp_fv1f) + (temp_ft0f * temp_ft0f)) + (temp_ft0 * temp_ft0);
  if (!(((temp_fv1 * temp_fv1) + (((*((f32 *) __repair_addr)) * (*((f32 *) (((s8 *) (&D_8005EA70)) + 0xC)))) * (*((f32 *) 0x2023A0)))) < temp3))
  {
    if (func_80234C50(arg0) < 0)
    {
      func_80234DC8(*((s16 *) (((s8 *) (temp_s0 + D_80061988)) + 4)));
      func_80234DC8(*((s16 *) (((s8 *) (temp_s0 + D_80061988)) + 2)));
    }
    else
    {
      func_80234DC8(*((s16 *) (((s8 *) (temp_s0 + D_80061988)) + 2)));
      func_80234DC8(*((s16 *) (((s8 *) (temp_s0 + D_80061988)) + 4)));
    }
  }
}
