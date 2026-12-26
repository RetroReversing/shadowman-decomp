s32 playPositionalSound();
s32 func_80109918(void *, s32, s32);
s32 func_80109A1C(s32);
extern s32 D_8002DC40;
extern void *gPointListD;
extern s32 gFragTimeSteps;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec;
inline static s8 *inline_fn(void *arg0)
{
  return (s8 *) arg0;
}

void updateLiftPlatform(void *arg0)
{
  f32 sp10[3];
  f32 sp20[3];
  f32 temp_a3;
  f32 temp_ft0;
f32 __repair_phase_temp_ft0;
  f32 temp_ft0f;
  f32 temp_ft1;
  f32 temp_fv0;
  f32 __repair_phase_temp_fv0;
  f32 temp_fv0f;
  f32 temp_fv0f_2;
  f32 var_fv1f;
  s32 temp_a0;
  u8 temp_v0;
  s32 temp_v1;
  void *temp_s0;
  void *temp_s0_2;
  void *temp_s0_3;
  void *temp_s1;
  void *temp_s2;
  void *var_a0;
  void *var_v1;
  Vec *vp;
  temp_s0 = *((s32 **) (((s8 *) arg0) + 8));
  temp_v0 = ((u32) ((*((u16 *) (inline_fn(arg0) + 0x14))) - 0x12D)) < 2U;
  temp_s1 = *((s32 **) (inline_fn(temp_s0) + 0x6C));
  temp_s2 = *((s32 **) (inline_fn(arg0) + 0xC));
  if ((*((s32 **) (inline_fn(temp_s1) + 0x20))) == NULL)
  {
    var_v1 = gPointListD;
    if (var_v1 != NULL)
    {
      for (;;)
      {
        if ((*((s32 *) (inline_fn(var_v1) + 0x18))) == 2)
        {
          if ((*((s16 *) (inline_fn(var_v1) + 0x14))) == 0x12B)
          {
            *((s32 **) (inline_fn(temp_s1) + 0x20)) = var_v1;
          }
          else
          {
            goto block_7;
          }
        }
        else
        {
          block_7:
          var_v1 = *((s32 **) (inline_fn(var_v1) + 0));

          if (var_v1 != NULL)
          {
            continue;
          }
        }
        break;
      }

    }
    var_a0 = NULL;
    if ((*((s32 **) (inline_fn(temp_s1) + 0x20))) != NULL)
    {
      var_a0 = *((s32 **) (inline_fn(*((s32 **) (inline_fn(temp_s1) + 0x20))) + 8));
    }
  }
  else
  {
    var_a0 = *((s32 **) (inline_fn(*((s32 **) (inline_fn(temp_s1) + 0x20))) + 8));
  }
  temp_v1 = *((s32 *) (inline_fn(temp_s1) + 0));
  switch (temp_v1)
  {
    case 3:
      if (var_a0 != NULL)
    {
      temp_fv0f = fabsf((*((f32 *) (inline_fn(temp_s0) + 0x2C))) - (*((f32 *) (inline_fn(var_a0) + 8))));
    }
    else
    {
      temp_fv0f = 0.0f;
    }
      if ((*((f32 *) 0x202E44)) < temp_fv0f)
    {
      *((s32 *) (inline_fn(temp_s1) + 0)) = 2;
      if (temp_v0 & 0xFF)
      {
        temp_s0_2 = temp_s0 + 0x24;
        playPositionalSound(0x19A, temp_s0_2, 0);
        *((s32 *) (inline_fn(temp_s1) + 0x1C)) = func_80109918(temp_s0_2, 0x7F, 0x19B);
      }
    }
      break;

    case 0:
      if (var_a0 != NULL)
    {
      temp_fv0 = fabsf((*((f32 *) (inline_fn(temp_s0) + 0x2C))) - (*((f32 *) (inline_fn(var_a0) + 8))));
    }
    else
    {
      temp_fv0 = *((f32 *) 0x202E48);
    }
      if (temp_fv0 < (*((f32 *) 0x202E4C)))
    {
      *((f32 *) (inline_fn(temp_s1) + 0x18)) = 0.0f;
      *((s32 *) (inline_fn(temp_s1) + 4)) = (s32) (*((f32 *) (inline_fn(temp_s0) + 0x28)));
      *((s32 *) (inline_fn(temp_s1) + 8)) = (s32) (*((f32 *) (inline_fn(temp_s0) + 0x2C)));
      temp_a3 = *((f32 *) (inline_fn(temp_s0) + 0x24));
      vp = (Vec *) (inline_fn(temp_s1) + 0xC);
      *vp = *((Vec *) (inline_fn(temp_s0) + 0x24));
      if (temp_v0 & 0xFF)
      {
        temp_s0_3 = temp_s0 + 0x24;
        do
        {
          playPositionalSound(0x19A, temp_s0_3, 0);
        }
        while (0);
        *((s32 *) (inline_fn(temp_s1) + 0x1C)) = func_80109918(temp_s0_3, 0x7F, 0x19B);
      }
      *((s32 *) (inline_fn(temp_s1) + 0)) = 1;
    }
      break;

    case 2:
      temp_fv0f = (*((f32 *) (inline_fn(temp_s1) + 0x18))) - (gFragVelocityScale * (*((f32 *) 0x202E50)));
      D_8002DC40 = 1;
      *((f32 *) (inline_fn(temp_s1) + 0x18)) = temp_fv0f;
      if (temp_fv0f <= 0.0f)
    {
      *((f32 *) (inline_fn(temp_s1) + 0x18)) = 0.0f;
      *((s32 *) (inline_fn(temp_s1) + 0)) = 0;
      temp_a3 = *((f32 *) (inline_fn(temp_s1) + 0xC));
      vp = (Vec *) (inline_fn(temp_s0) + 0x24);
      *vp = *((Vec *) (inline_fn(temp_s1) + 0xC));
      if (1)
      {
        if (temp_v0 & 0xFF)
        {
          playPositionalSound(0x199, temp_s0 + 0x24, 0);
          temp_a0 = *((s32 *) (inline_fn(temp_s1) + 0x1C));
          if (temp_a0 != 0)
          {
            func_80109A1C(temp_a0);
          }
        }
      }
    }
    else
    {
      f32 var_fv1f_a1;
      f32 temp_ft1_a1;
      f32 temp_ft0f_a1;
      var_fv1f_a1 = temp_fv0f;
      var_fv1f_a1 *= *((f32 *) (inline_fn(temp_s2) + 0xC));
      sp10[0] = var_fv1f_a1;
      sp10[1] = (*((f32 *) (inline_fn(temp_s1) + 0x18))) * (*((f32 *) (inline_fn(temp_s2) + 0x10)));
      sp10[2] = (*((f32 *) (inline_fn(temp_s1) + 0x18))) * (*((f32 *) (inline_fn(temp_s2) + 0x14)));
      temp_ft1_a1 = *((f32 *) (inline_fn(sp10) + 4));
      temp_ft0f_a1 = *((f32 *) (inline_fn(sp10) + 8));
      temp_ft0 = ((var_fv1f_a1 * (*((f32 *) (inline_fn(temp_s0) + 0x34)))) + (temp_ft1_a1 * (*((f32 *) (inline_fn(temp_s0 + 0x34) + 4))))) + (temp_ft0f_a1 * (*((f32 *) (inline_fn(temp_s0 + 0x34) + 8))));
      sp20[0] = temp_ft0;
      sp20[1] = ((var_fv1f_a1 * (*((f32 *) (inline_fn(temp_s0 + 0x34) + 0xC)))) + (temp_ft1_a1 * (*((f32 *) (inline_fn(temp_s0 + 0x34) + 0x10))))) + (temp_ft0f_a1 * (*((f32 *) (inline_fn(temp_s0 + 0x34) + 0x14))));
      sp20[2] = ((var_fv1f_a1 * (*((f32 *) (inline_fn(temp_s0 + 0x34) + 0x18)))) + (temp_ft1_a1 * (*((f32 *) (inline_fn(temp_s0 + 0x34) + 0x1C))))) + (temp_ft0f_a1 * (*((f32 *) (inline_fn(temp_s0 + 0x34) + 0x20))));
      *((f32 *) (inline_fn(temp_s0) + 0x24)) = (f32) ((*((f32 *) (inline_fn(temp_s1) + 0xC))) + temp_ft0);
      *((f32 *) (inline_fn(temp_s0) + 0x28)) = (f32) ((*((f32 *) (inline_fn(temp_s1) + 0x10))) + sp20[1]);
      *((f32 *) (inline_fn(temp_s0) + 0x2C)) = (f32) ((*((f32 *) (inline_fn(temp_s1) + 0x14))) + sp20[2]);
      break;
    }
      break;

    case 1:
      temp_fv0 = (f32)*((s32 *)(inline_fn(&gFragTimeSteps)+4));
      temp_fv0 *= *((f32 *)0x202E54);
      __repair_phase_temp_fv0 = (*((f32 *) (inline_fn(temp_s1) + 0x18))) + temp_fv0;
      temp_fv0f_2 = *((f32 *) 0x202E58);
      do
    {
      D_8002DC40 = temp_v1;
    }
    while (0);
      *((f32 *) (inline_fn(temp_s1) + 0x18)) = __repair_phase_temp_fv0;
      if (temp_fv0f_2 <= __repair_phase_temp_fv0)
    {
      *((s32 *) (inline_fn(temp_s1) + 0)) = 3;
      *((f32 *) (inline_fn(temp_s1) + 0x18)) = temp_fv0f_2;
      if (temp_v0 & 0xFF)
      {
        playPositionalSound(0x19C, temp_s0 + 0x24, 0);
        temp_a0 = *((s32 *) (inline_fn(temp_s1) + 0x1C));
        if (temp_a0 != 0)
        {
          func_80109A1C(temp_a0);
        }
      }
    }
      var_fv1f = *((f32 *) (inline_fn(temp_s1) + 0x18));
      var_fv1f *= *((f32 *) (inline_fn(temp_s2) + 0xC));
      sp10[0] = var_fv1f;
    sp10[1] = (*((f32 *) (inline_fn(temp_s1) + 0x18))) * (*((f32 *) (inline_fn(temp_s2) + 0x10)));
      sp10[2] = (*((f32 *) (inline_fn(temp_s1) + 0x18))) * (*((f32 *) (inline_fn(temp_s2) + 0x14)));
      temp_ft1 = *((f32 *) (inline_fn(sp10) + 4));
      temp_ft0f = *((f32 *) (inline_fn(sp10) + 8));
      __repair_phase_temp_ft0 = ((var_fv1f * (*((f32 *) (inline_fn(temp_s0) + 0x34)))) + (temp_ft1 * (*((f32 *) (inline_fn(temp_s0 + 0x34) + 4))))) + (temp_ft0f * (*((f32 *) (inline_fn(temp_s0 + 0x34) + 8))));
      sp20[0] = __repair_phase_temp_ft0;
      sp20[1] = ((var_fv1f * (*((f32 *) (inline_fn(temp_s0 + 0x34) + 0xC)))) + (temp_ft1 * (*((f32 *) (inline_fn(temp_s0 + 0x34) + 0x10))))) + (temp_ft0f * (*((f32 *) (inline_fn(temp_s0 + 0x34) + 0x14))));
      sp20[2] = ((var_fv1f * (*((f32 *) (inline_fn(temp_s0 + 0x34) + 0x18)))) + (temp_ft1 * (*((f32 *) (inline_fn(temp_s0 + 0x34) + 0x1C))))) + (temp_ft0f * (*((f32 *) (inline_fn(temp_s0 + 0x34) + 0x20))));
      *((f32 *) (inline_fn(temp_s0) + 0x24)) = (f32) ((*((f32 *) (inline_fn(temp_s1) + 0xC))) + __repair_phase_temp_ft0);
      *((f32 *) (inline_fn(temp_s0) + 0x28)) = (f32) ((*((f32 *) (inline_fn(temp_s1) + 0x10))) + sp20[1]);
      *((f32 *) (inline_fn(temp_s0) + 0x2C)) = (f32) ((*((f32 *) (inline_fn(temp_s1) + 0x14))) + sp20[2]);
      break;

  }

}



