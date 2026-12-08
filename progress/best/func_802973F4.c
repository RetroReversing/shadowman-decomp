s32 func_80235F38(s32);
s32 func_802401D0(f32 *, f32 *, f32);
s32 func_80296F90(f32, s32);
s32 func_802D0B28(s32, s32, s32);
extern s32 D_8002D2B4;
extern s32 D_80036B1C;
extern s32 D_80036C90;
extern s32 D_8005EA14;
extern s32 D_8005EA40;
extern s32 D_8005EA48;
extern s32 D_80061A10;
extern s32 D_8006A510;
extern s32 D_8006A5B4;
extern s32 D_8007DB78;
extern s32 D_8007DB88;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} F32x3;
volatile unsigned char func_802973F4(void *arg0, f32 arg1)
{
  f32 sp20[3];
  f32 sp40[3];
  f32 sp30[3];
  f32 temp_a3;
  f32 temp_fa0;
  f32 temp_ft0;
  f32 temp_ft1;
  f32 temp_ft2;
  f32 temp_ft2f;
  f32 temp_ft3;
  f32 temp_fv0f;
  f32 temp_fv0f_2;
  f32 temp_fv1;
  f32 temp_t0;
  f32 temp_t1;
  s32 var_s3;
  s32 var_v0;
  s32 var_v0_2;
  var_s3 = 1;
  if ((*((f32 *) (((s8 *) arg0) + 0x18))) == 0.0f)
  {
    var_v0_2 = 1 & 0xFF;
    if ((*((f32 *) (((s8 *) arg0) + 0x1C))) == 0.0f)
    {
      if ((*((f32 *) (((s8 *) arg0) + 0x20))) == 0.0f)
      {
        var_s3 = 0;
      }
      goto block_4;
    }
  }
  else
  {
    block_4:
    var_v0_2 = var_s3 & 0xFF;

  }
  if (var_v0_2 != 0)
  {
    f32 sp10[3];
    temp_a3 = *((f32 *) (((s8 *) arg0) + 0));
    temp_t0 = *((f32 *) (((s8 *) arg0) + 4));
    temp_t1 = *((f32 *) (((s8 *) arg0) + 8));
    do
    {
      sp20[0] = temp_a3;
    }
    while (0);
    sp20[1] = temp_t0;
    sp20[2] = temp_t1;
    do
    {
      sp10[0] = temp_a3;
    }
    while (0);
    sp10[1] = temp_t0;
    sp10[2] = temp_t1;
    sp20[0] += (*((f32 *) (((s8 *) arg0) + 0x18))) * (*((f32 *) (((s8 *) (&D_8007DB88)) + 4)));
    sp20[1] += (*((f32 *) (((s8 *) arg0) + 0x1C))) * (*((f32 *) (((s8 *) (&D_8007DB88)) + 4)));
    sp20[2] += (*((f32 *) (((s8 *) arg0) + 0x20))) * (*((f32 *) (((s8 *) (&D_8007DB88)) + 4)));
    var_v0 = func_802D0B28(D_8005EA14, D_8002D2B4, 0);
    if (var_v0 != 0)
    {
      D_8006A5B4 = 1;
      func_802401D0(sp10, sp20, 4.0f);
      if ((*((s32 *) (((s8 *) (&D_8006A510)) + 0x78))) == 1)
      {
        *((f32 *) (((s8 *) arg0) + 0)) = (f32) (*((f32 *) (((s8 *) (&D_8006A510)) + 0x80)));
        *((f32 *) (((s8 *) arg0) + 4)) = (f32) (*((f32 *) (((s8 *) (&D_8006A510)) + 0x84)));
        *((f32 *) (((s8 *) arg0) + 8)) = (f32) (*((f32 *) (((s8 *) (&D_8006A510)) + 0x88)));
        if (sp20[1] <= (*((f32 *) (((s8 *) (&D_8006A510)) + 0x84))))
        {
          *((f32 *) (((s8 *) arg0) + 0x18)) = (f32) (*((f32 *) (((s8 *) (&D_80036B1C)) + 0)));
          *((f32 *) (((s8 *) arg0) + 0x1C)) = (f32) (*((f32 *) (((s8 *) (&D_80036B1C)) + 4)));
          *((f32 *) (((s8 *) arg0) + 0x20)) = (f32) (*((f32 *) (((s8 *) (&D_80036B1C)) + 8)));
          return 0;
        }
        D_80061A10 = *((s32 *) (((s8 *) (&D_8006A510)) + 0x8C));
        func_80235F38(*((s32 *) (((s8 *) (&D_8006A510)) + 0x90)));
        *((F32x3 *) (&sp30[0])) = *((F32x3 *) (((char *) arg0) + 0x18));
        temp_ft2f = -(*((f32 *) (((s8 *) (&D_8005EA48)) + 4)));
        temp_fa0 = sp30[2] * temp_ft2f;
        temp_t1 = (sp30[2] * (*((f32 *) (((s8 *) (&D_8005EA40)) + 4)))) + (sp30[0] * (*((f32 *) (((s8 *) (&D_8005EA48)) + 4))));
        temp_fv0f = -(*((f32 *) (((s8 *) (&D_8005EA48)) + 0)));
        temp_ft2 = (sp30[1] * (*((f32 *) (((s8 *) (&D_8005EA40)) + 0)))) + (temp_t1 * temp_fv0f);
        temp_ft3 = (sp30[0] * (*((f32 *) (((s8 *) (&D_8005EA40)) + 4)))) + temp_fa0;
        temp_ft1 = -temp_ft2;
        temp_t1 = (sp30[1] * (*((f32 *) (((s8 *) (&D_8005EA48)) + 0)))) + (temp_t1 * (*((f32 *) (((s8 *) (&D_8005EA40)) + 0))));
        temp_fv0f_2 = (temp_ft1 * temp_fv0f) + (temp_t1 * (*((f32 *) (((s8 *) (&D_8005EA40)) + 0))));
        temp_ft0 = (temp_ft3 * (*((f32 *) (((s8 *) (&D_8005EA40)) + 4)))) + (temp_fv0f_2 * (*((f32 *) (((s8 *) (&D_8005EA48)) + 4))));
        sp40[0] = temp_ft3;
        sp40[1] = temp_ft2;
        sp40[2] = temp_t1;
        sp40[1] = temp_ft1;
        sp30[1] = (temp_ft1 * (*((f32 *) (((s8 *) (&D_8005EA40)) + 0)))) + (temp_t1 * (*((f32 *) (((s8 *) (&D_8005EA48)) + 0))));
        sp30[0] = temp_ft0;
        sp30[2] = (temp_ft3 * temp_ft2f) + (temp_fv0f_2 * (*((f32 *) (((s8 *) (&D_8005EA40)) + 4))));
        *((f32 *) (((s8 *) arg0) + 0x18)) = (f32) (temp_ft0 * arg1);
        *((f32 *) (((s8 *) arg0) + 0x1C)) = (f32) (sp30[1] * arg1);
        *((f32 *) (((s8 *) arg0) + 0x20)) = (f32) (sp30[2] * arg1);
        if ((*((s32 *) (((s8 *) arg0) + 0x48))) == (&D_80036C90))
        {
          func_80296F90(temp_fa0, 0);
          return 0;
        }
        return 0;
      }
      goto block_13;
    }
    return var_v0;
  }
  block_13:
  if ((*((f32 *) (((s8 *) arg0) + 0x54))) != 0.0f)
  {
    *((f32 *) (((s8 *) arg0) + 0)) = (f32) ((*((f32 *) (((s8 *) arg0) + 0))) + ((*((f32 *) (((s8 *) arg0) + 0x18))) * (*((f32 *) (((s8 *) (&D_8007DB88)) + 4)))));
    var_v0 = var_s3;
  }

  *((f32 *) (((s8 *) arg0) + 4)) = (f32) ((*((f32 *) (((s8 *) arg0) + 4))) + ((*((f32 *) (((s8 *) arg0) + 0x1C))) * (*((f32 *) (((s8 *) (&D_8007DB78)) + 0x14)))));
  do
  {
    do
    {
      *((f32 *) (((s8 *) arg0) + 8)) = (f32) ((*((f32 *) (((s8 *) arg0) + 8))) + ((*((f32 *) (((s8 *) arg0) + 0x20))) * (*((f32 *) (((s8 *) (&D_8007DB78)) + 0x14)))));
    }
    while (0);
  }
  while (0);
  return var_v0;
}

