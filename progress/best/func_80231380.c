s32 func_802316D4();
inline static int inline_fn(s32 arg0)
{
  return arg0 > 1;
}

void func_80231380(void *arg0, void *arg1)
{
  f32 temp_ft0f;
  f32 temp_ft1f;
  f32 temp_fv0;
  f32 temp_fv0_2;
  f32 temp_fv0_3;
  f32 temp_fv0_4;
  f32 temp_fv0_5;
  f32 temp_fv0_6;
  f32 temp_fv0f;
  f32 temp_fv0f_2;
  f32 temp_fv0f_3;
  f32 temp_fv1;
  f32 temp_fv1f;
  f32 var_ft0;
  f32 var_ft0_2;
  f32 var_ft0f;
  f32 var_ft1;
  f32 var_fv0f;
  f32 var_fv1;
  f32 var_fv1f;
  s16 *temp_a2;
  char *var_a2;
  char *var_a2_2;
  s32 var_a3;
s32 __repair_phase_var_a3;
  s32 var_a3_2;
  
  u16 temp_v0;
  u16 temp_v1;
  void *var_v1;
  void *var_v1_2;
  __repair_rows:
  {
    do
    {
      do
      {
        var_a3 = 1;
      }
      while (0);
    }
    while (0);
  }

  if (0)
  {
    goto __repair_rows;
  }
  if (!((*((s32 *) (((char *) arg0) + 0x3C))) & 0x7F))
  {
    temp_a2 = *((s16 **) (((char *) arg0) + 0x18));
    temp_v1 = *((u16 *) (((char *) arg0) + 0x32));
    var_ft0 = (f32) (*((s16 *) (((char *) temp_a2) + 0)));
    var_fv0f = var_ft0;
    var_ft0f = (f32) (*((s16 *) (((char *) temp_a2) + 2)));
    var_fv1 = var_ft0f;
    var_ft1 = (f32) (*((s16 *) (((char *) temp_a2) + 4)));
    var_fv1f = var_ft1;
    __repair_phase_var_a3 = 1;
    if (__repair_phase_var_a3 < (s32) temp_v1)
    {
      var_v1 = (void *) (4 + ((s32) temp_a2));
      var_a2 = (void *) (6 + ((s32) temp_a2));
      do
      {
        temp_fv0 = (f32) (*((s16 *) var_a2));
        var_v1 += 6;
        if (temp_fv0 < var_ft0)
        {
          var_ft0 = temp_fv0;
        }
        if (var_fv0f < temp_fv0)
        {
          var_fv0f = temp_fv0;
        }
        temp_fv0_2 = (f32) (*((s16 *) (((char *) var_v1) + (-2))));
        if (temp_fv0_2 < var_ft0f)
        {
          var_ft0f = temp_fv0_2;
        }
        if (var_fv1 < temp_fv0_2)
        {
          var_fv1 = temp_fv0_2;
        }
        temp_fv0_3 = (f32) (*((s16 *) (((char *) var_v1) + 0)));
        if (temp_fv0_3 < var_ft1)
        {
          var_ft1 = temp_fv0_3;
        }
        if (var_fv1f < temp_fv0_3)
        {
          var_fv1f = temp_fv0_3;
        }
        __repair_phase_var_a3 += 1;
        var_a2 += 6;
      }
      while (__repair_phase_var_a3 < ((s32) temp_v1));
    }
    temp_fv0_4 = *((f32 *) 0x202280);
    temp_ft1f = var_ft0 + ((var_fv0f - var_ft0) * temp_fv0_4);
    var_a3_2 = 0;
    var_a2_2 = *((s16 **) (((char *) arg0) + 0x18));
    temp_ft0f = var_ft0f + ((var_fv1 - var_ft0f) * temp_fv0_4);
    temp_v0 = *((u16 *) (((char *) arg0) + 0x32));
    var_ft0_2 = 0.0f;
    temp_fv1f = var_ft1 + ((var_fv1f - var_ft1) * temp_fv0_4);
    if (temp_v0 != 0)
    {
      var_v1_2 = (void *) (4 + ((s32) var_a2_2));
      do
      {
        temp_fv0f = ((f32) (*((s16 *) var_a2_2))) - temp_ft1f;
        temp_fv1 = ((f32) (*((s16 *) ((((char *) var_v1_2) + (var_a3_2 * 6)) - 2)))) - temp_ft0f;
        temp_fv0_5 = ((f32) (*((s16 *) (((char *) var_v1_2) + (var_a3_2 * 6))))) - temp_fv1f;
        temp_fv0f_2 = ((temp_fv0f * temp_fv0f) + (temp_fv1 * temp_fv1)) + (temp_fv0_5 * temp_fv0_5);
        if (var_ft0_2 < temp_fv0f_2)
        {
          var_ft0_2 = temp_fv0f_2;
        }
        var_a3_2 += 1;
        var_a2_2 += 6;
      }
      while (var_a3_2 < ((s32) temp_v0));
    }
    *((s16 *) (((char *) arg1) + 0)) = (s16) ((s32) temp_ft1f);
    *((s16 *) (((char *) arg1) + 2)) = (s16) ((s32) temp_ft0f);
    temp_fv0f_3 = *((f32 *) 0x202284);
    temp_fv0_6 = sqrtf(var_ft0_2);
    *((s16 *) (((char *) arg1) + 4)) = (s16) ((s32) temp_fv1f);
    if (!(temp_fv0f_3 <= temp_fv0_6))
    {
      var_a3 = (s32) temp_fv0_6;
    }
    else
    {
      var_a3 = ((s32) (temp_fv0_6 - temp_fv0f_3)) | 0x80000000;
    }
    *((s16 *) (((char *) arg1) + 6)) = (s16) var_a3;
    func_802316D4(arg0, arg1, var_a2_2, var_a3_2);
  }
}

