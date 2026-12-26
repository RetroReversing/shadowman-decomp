s32 playPositionalSound();
s32 queuePointEffect(void *, s32, s32);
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

/* Runs one frame of a lift platform: finds its anchor switch, then moves it
 * through idle, rising, falling and waiting-to-drop states, playing sounds. */
void updateLiftPlatform(void *liftObj)
{
  f32 offset[3];
  f32 worldOffset[3];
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
  s32 soundHandle;
  u8 playSfx;
  s32 temp_v1;
  void *platform;
  void *platformPos;
  void *platformPos_3;
  void *liftState;
  void *routeData;
  void *anchorObj;
  void *node;
  Vec *posPtr;
  platform = *((s32 **) (((s8 *) liftObj) + 8));
  playSfx = ((u32) ((*((u16 *) (inline_fn(liftObj) + 0x14))) - 0x12D)) < 2U;
  liftState = *((s32 **) (inline_fn(platform) + 0x6C));
  routeData = *((s32 **) (inline_fn(liftObj) + 0xC));
  if ((*((s32 **) (inline_fn(liftState) + 0x20))) == NULL)
  {
    node = gPointListD;
    if (node != NULL)
    {
      for (;;)
      {
        if ((*((s32 *) (inline_fn(node) + 0x18))) == 2)
        {
          if ((*((s16 *) (inline_fn(node) + 0x14))) == 0x12B)
          {
            *((s32 **) (inline_fn(liftState) + 0x20)) = node;
          }
          else
          {
            goto block_7;
          }
        }
        else
        {
          block_7:
          node = *((s32 **) (inline_fn(node) + 0));

          if (node != NULL)
          {
            continue;
          }
        }
        break;
      }

    }
    anchorObj = NULL;
    if ((*((s32 **) (inline_fn(liftState) + 0x20))) != NULL)
    {
      anchorObj = *((s32 **) (inline_fn(*((s32 **) (inline_fn(liftState) + 0x20))) + 8));
    }
  }
  else
  {
    anchorObj = *((s32 **) (inline_fn(*((s32 **) (inline_fn(liftState) + 0x20))) + 8));
  }
  temp_v1 = *((s32 *) (inline_fn(liftState) + 0));
  switch (temp_v1)
  {
    case 3:
      if (anchorObj != NULL)
    {
      temp_fv0f = fabsf((*((f32 *) (inline_fn(platform) + 0x2C))) - (*((f32 *) (inline_fn(anchorObj) + 8))));
    }
    else
    {
      temp_fv0f = 0.0f;
    }
      if ((*((f32 *) 0x202E44)) < temp_fv0f)
    {
      *((s32 *) (inline_fn(liftState) + 0)) = 2;
      if (playSfx & 0xFF)
      {
        platformPos = platform + 0x24;
        playPositionalSound(0x19A, platformPos, 0);
        *((s32 *) (inline_fn(liftState) + 0x1C)) = queuePointEffect(platformPos, 0x7F, 0x19B);
      }
    }
      break;

    case 0:
      if (anchorObj != NULL)
    {
      temp_fv0 = fabsf((*((f32 *) (inline_fn(platform) + 0x2C))) - (*((f32 *) (inline_fn(anchorObj) + 8))));
    }
    else
    {
      temp_fv0 = *((f32 *) 0x202E48);
    }
      if (temp_fv0 < (*((f32 *) 0x202E4C)))
    {
      *((f32 *) (inline_fn(liftState) + 0x18)) = 0.0f;
      *((s32 *) (inline_fn(liftState) + 4)) = (s32) (*((f32 *) (inline_fn(platform) + 0x28)));
      *((s32 *) (inline_fn(liftState) + 8)) = (s32) (*((f32 *) (inline_fn(platform) + 0x2C)));
      temp_a3 = *((f32 *) (inline_fn(platform) + 0x24));
      posPtr = (Vec *) (inline_fn(liftState) + 0xC);
      *posPtr = *((Vec *) (inline_fn(platform) + 0x24));
      if (playSfx & 0xFF)
      {
        platformPos_3 = platform + 0x24;
        do
        {
          playPositionalSound(0x19A, platformPos_3, 0);
        }
        while (0);
        *((s32 *) (inline_fn(liftState) + 0x1C)) = queuePointEffect(platformPos_3, 0x7F, 0x19B);
      }
      *((s32 *) (inline_fn(liftState) + 0)) = 1;
    }
      break;

    case 2:
      temp_fv0f = (*((f32 *) (inline_fn(liftState) + 0x18))) - (gFragVelocityScale * (*((f32 *) 0x202E50)));
      D_8002DC40 = 1;
      *((f32 *) (inline_fn(liftState) + 0x18)) = temp_fv0f;
      if (temp_fv0f <= 0.0f)
    {
      *((f32 *) (inline_fn(liftState) + 0x18)) = 0.0f;
      *((s32 *) (inline_fn(liftState) + 0)) = 0;
      temp_a3 = *((f32 *) (inline_fn(liftState) + 0xC));
      posPtr = (Vec *) (inline_fn(platform) + 0x24);
      *posPtr = *((Vec *) (inline_fn(liftState) + 0xC));
      if (1)
      {
        if (playSfx & 0xFF)
        {
          playPositionalSound(0x199, platform + 0x24, 0);
          soundHandle = *((s32 *) (inline_fn(liftState) + 0x1C));
          if (soundHandle != 0)
          {
            func_80109A1C(soundHandle);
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
      var_fv1f_a1 *= *((f32 *) (inline_fn(routeData) + 0xC));
      offset[0] = var_fv1f_a1;
      offset[1] = (*((f32 *) (inline_fn(liftState) + 0x18))) * (*((f32 *) (inline_fn(routeData) + 0x10)));
      offset[2] = (*((f32 *) (inline_fn(liftState) + 0x18))) * (*((f32 *) (inline_fn(routeData) + 0x14)));
      temp_ft1_a1 = *((f32 *) (inline_fn(offset) + 4));
      temp_ft0f_a1 = *((f32 *) (inline_fn(offset) + 8));
      temp_ft0 = ((var_fv1f_a1 * (*((f32 *) (inline_fn(platform) + 0x34)))) + (temp_ft1_a1 * (*((f32 *) (inline_fn(platform + 0x34) + 4))))) + (temp_ft0f_a1 * (*((f32 *) (inline_fn(platform + 0x34) + 8))));
      worldOffset[0] = temp_ft0;
      worldOffset[1] = ((var_fv1f_a1 * (*((f32 *) (inline_fn(platform + 0x34) + 0xC)))) + (temp_ft1_a1 * (*((f32 *) (inline_fn(platform + 0x34) + 0x10))))) + (temp_ft0f_a1 * (*((f32 *) (inline_fn(platform + 0x34) + 0x14))));
      worldOffset[2] = ((var_fv1f_a1 * (*((f32 *) (inline_fn(platform + 0x34) + 0x18)))) + (temp_ft1_a1 * (*((f32 *) (inline_fn(platform + 0x34) + 0x1C))))) + (temp_ft0f_a1 * (*((f32 *) (inline_fn(platform + 0x34) + 0x20))));
      *((f32 *) (inline_fn(platform) + 0x24)) = (f32) ((*((f32 *) (inline_fn(liftState) + 0xC))) + temp_ft0);
      *((f32 *) (inline_fn(platform) + 0x28)) = (f32) ((*((f32 *) (inline_fn(liftState) + 0x10))) + worldOffset[1]);
      *((f32 *) (inline_fn(platform) + 0x2C)) = (f32) ((*((f32 *) (inline_fn(liftState) + 0x14))) + worldOffset[2]);
      break;
    }
      break;

    case 1:
      temp_fv0 = (f32)*((s32 *)(inline_fn(&gFragTimeSteps)+4));
      temp_fv0 *= *((f32 *)0x202E54);
      __repair_phase_temp_fv0 = (*((f32 *) (inline_fn(liftState) + 0x18))) + temp_fv0;
      temp_fv0f_2 = *((f32 *) 0x202E58);
      do
    {
      D_8002DC40 = temp_v1;
    }
    while (0);
      *((f32 *) (inline_fn(liftState) + 0x18)) = __repair_phase_temp_fv0;
      if (temp_fv0f_2 <= __repair_phase_temp_fv0)
    {
      *((s32 *) (inline_fn(liftState) + 0)) = 3;
      *((f32 *) (inline_fn(liftState) + 0x18)) = temp_fv0f_2;
      if (playSfx & 0xFF)
      {
        playPositionalSound(0x19C, platform + 0x24, 0);
        soundHandle = *((s32 *) (inline_fn(liftState) + 0x1C));
        if (soundHandle != 0)
        {
          func_80109A1C(soundHandle);
        }
      }
    }
      var_fv1f = *((f32 *) (inline_fn(liftState) + 0x18));
      var_fv1f *= *((f32 *) (inline_fn(routeData) + 0xC));
      offset[0] = var_fv1f;
    offset[1] = (*((f32 *) (inline_fn(liftState) + 0x18))) * (*((f32 *) (inline_fn(routeData) + 0x10)));
      offset[2] = (*((f32 *) (inline_fn(liftState) + 0x18))) * (*((f32 *) (inline_fn(routeData) + 0x14)));
      temp_ft1 = *((f32 *) (inline_fn(offset) + 4));
      temp_ft0f = *((f32 *) (inline_fn(offset) + 8));
      __repair_phase_temp_ft0 = ((var_fv1f * (*((f32 *) (inline_fn(platform) + 0x34)))) + (temp_ft1 * (*((f32 *) (inline_fn(platform + 0x34) + 4))))) + (temp_ft0f * (*((f32 *) (inline_fn(platform + 0x34) + 8))));
      worldOffset[0] = __repair_phase_temp_ft0;
      worldOffset[1] = ((var_fv1f * (*((f32 *) (inline_fn(platform + 0x34) + 0xC)))) + (temp_ft1 * (*((f32 *) (inline_fn(platform + 0x34) + 0x10))))) + (temp_ft0f * (*((f32 *) (inline_fn(platform + 0x34) + 0x14))));
      worldOffset[2] = ((var_fv1f * (*((f32 *) (inline_fn(platform + 0x34) + 0x18)))) + (temp_ft1 * (*((f32 *) (inline_fn(platform + 0x34) + 0x1C))))) + (temp_ft0f * (*((f32 *) (inline_fn(platform + 0x34) + 0x20))));
      *((f32 *) (inline_fn(platform) + 0x24)) = (f32) ((*((f32 *) (inline_fn(liftState) + 0xC))) + __repair_phase_temp_ft0);
      *((f32 *) (inline_fn(platform) + 0x28)) = (f32) ((*((f32 *) (inline_fn(liftState) + 0x10))) + worldOffset[1]);
      *((f32 *) (inline_fn(platform) + 0x2C)) = (f32) ((*((f32 *) (inline_fn(liftState) + 0x14))) + worldOffset[2]);
      break;

  }

}
