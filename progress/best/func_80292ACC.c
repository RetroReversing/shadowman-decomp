extern unsigned int D_8003692C;
extern int D_80036930;
extern char D_80036920[];
extern s32 D_80036934;
extern s32 D_80036940;
extern s32 D_80036944;
extern s32 D_80036948;
extern s32 D_80036950;
s32 func_80292ACC(s32 arg0, s32 arg1)
{
  short sentinel_neg0 = -1;
  f32 temp_fv0;
  f32 temp_fv0_2;
  f32 temp_fv0f;
  f32 temp_fv0f_2;
  f32 temp_fv1f;
  s32 *temp_v0_2;
  s32 temp_a0;
  s32 var_a0;
  s32 var_v1;
  s32 var_v1_2;
  u32 temp_hi;
  u32 var_a2;
  void *temp_v0;
  void *temp_v1;
  void *var_a1;
  s32 temp;
  s32 *temp2;
  var_a1 = D_80036944 + (arg1 * 0x34);
  var_v1 = *((s32 *) (((char *) var_a1) + 0x24));
  var_a2 = 0;
  if (var_v1 != sentinel_neg0)
  {
    for (;;)
    {
      if (var_a2 < 4U)
      {
        var_a1 += 4;
        if (var_v1 == arg0)
        {
          temp = (*((s32 *) ((arg1 * 0x34) + D_80036944))) & (1 << var_a2);
          var_v1_2 = temp == 0;
        }
        else
        {
          var_v1 = *((s32 *) (((char *) var_a1) + 0x24));
          var_a2 += 1;
          if (var_v1 == sentinel_neg0)
          {
            goto block_5;
          }
          continue;
        }
      }
      else
      {
        goto block_5;
      }
      break;
    }

  }
  else
  {
    block_5:
    var_v1_2 = 0;

  }
  if (var_v1_2 == 1)
  {
    temp_v1 = D_80036944 + (arg0 * 0x34);
    temp_v0 = (arg1 * 0x34) + D_80036944;
    temp_fv0f = (*((f32 *) (((char *) temp_v1) + 4))) - (*((f32 *) (((char *) temp_v0) + 4)));
    temp_fv1f = (*((f32 *) (((char *) temp_v1) + 8))) - (*((f32 *) (((char *) temp_v0) + 8)));
    temp_fv0 = (*((f32 *) (((char *) temp_v1) + 0xC))) - (*((f32 *) (((char *) temp_v0) + 0xC)));
    temp_fv0_2 = (((temp_fv0f * temp_fv0f) + (temp_fv1f * temp_fv1f)) + (temp_fv0 * temp_fv0)) * (*((f32 *) 0x2157FC));
    temp_fv0f_2 = *((f32 *) 0x215800);
    if (temp_fv0f_2 <= temp_fv0_2)
    {
      var_a0 = (s32) (temp_fv0_2 - temp_fv0f_2); var_a0 = var_a0 | 0x80000000;
    }
    else
    {
      var_a0 = (s32) temp_fv0_2;
    }
    if (var_a0 == 0)
    {
      var_a0 = 1;
    }
    else
      if (((u32) var_a0) >= ((u32) D_8003692C))
    {
      var_a0 = D_8003692C - 1;
    }
    if (var_a0 == 0)
    {
      var_a0 = 1;
    }
    else
      if (((u32) var_a0) >= ((u32) D_8003692C))
    {
      var_a0 = D_8003692C - 1;
    }
    temp_hi = ((u32) (D_80036948 + var_a0)) % ((u32) D_8003692C);
    temp_v0_2 = (temp_hi * 4) + D_80036940;
    temp_a0 = *temp_v0_2;
    *temp_v0_2 = temp_a0 + 1;
    D_80036950 += 1;
    *((s32 *) ((((temp_hi * D_80036930) + temp_a0) * 4) + D_80036934)) = arg1;
    return 1;
  }
  return 0;
}

