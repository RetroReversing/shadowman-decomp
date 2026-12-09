extern u16 D_800286C0[];
extern u16 D_800286E4[];
extern u16 D_80028828;
extern u16 D_800506A0;
inline static s16 inline_fn(s16 arg0, int arg1)
{
  return arg0 << arg1;
}

inline static int inline_fn2(u16 *arg0, s32 arg1, u16 arg2, u16 *arg3, u16 arg4)
{
  return (*arg0) | ((arg1 >> (0x10 - arg2)) & arg3[arg4]);
}

s32 func_8011A160(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4)
{
  u16 *__base_D_800506A0;
  u16 *__base_D_80028828;
  u16 *__base_D_800286C0;
  u16 *__base_D_800286E4;
  s16 *temp_a3_2;
  s16 temp_a0_3;
  s16 temp_v0_2;
  s16 var_t1;
  u16 temp_a0;
  u16 temp_t0;
  s32 temp_t7;
  s32 temp_v1;
  s32 var_v0;
  u16 *temp_a3;
  u16 *temp_t4;
  u16 *temp_t6;
  u16 *temp_v0;
  u16 *temp_v0_3;
  u16 temp_a0_2;
  u16 temp_v1_2;
  u32 temp_t5;
  s32 temp;
  u16 temp2;
  __base_D_80028828 = &D_80028828;
  if ((*__base_D_80028828) == 0)
  {
    temp_v0 = *((u16 **) (((char *) arg4) + 0x14));
    *((u16 **) (((char *) arg4) + 0x14)) = (u16 *) (((u16 *) temp_v0) + 1);
    *__base_D_80028828 = 0x10;
    {
      __base_D_800506A0 = &D_800506A0;
    }
    *__base_D_800506A0 = *temp_v0;
  }
  var_v0 = arg2 & 0xFFFF;
  var_t1 = 0;
  if (var_v0 != 0)
  {
    do
    {
      temp = ((s32) inline_fn(arg3, 0x10)) >> 0x10;
    }
    while (0);
    temp_t7 = temp;
    do
    {
      do
      {
        temp_t5 = arg1 & 0xFFFF;
      }
      while (0);
    }
    while (0);
    __base_D_800286E4 = D_800286E4;
    temp_t6 = __base_D_800286E4;
    temp_t6 += temp_t5;
    __base_D_800286C0 = D_800286C0;
    temp_t4 = __base_D_800286C0 + temp_t5;
    do
    {
      temp2 = (u16) (*__base_D_80028828);
      if (temp2 < temp_t5)
      {
        do
        {
          do { temp_a3 = (((s32) inline_fn(var_t1, 0x10)) >> 0xF) + arg0; } while (0);
          temp_t0 = arg1 - (*__base_D_80028828);
        }
        while (0);
        do
        {
          temp_a0 = temp_t0;
          *temp_a3 = ((*__base_D_800506A0) & __base_D_800286C0[(*__base_D_80028828) & 0xFFFF]) << temp_a0;
          temp_v0_3 = *((u16 **) (((char *) arg4) + 0x14));
          temp_v1_2 = *temp_v0_3;
          *((u16 **) (((char *) arg4) + 0x14)) = (u16 *) (((s8 *) temp_v0_3) - -2);
          *__base_D_800506A0 = temp_v1_2;
          temp_a0_2 = inline_fn2(temp_a3, (s32) (temp_v1_2 & 0xFFFF), temp_a0, __base_D_800286C0, temp_a0);
          *temp_a3 = temp_a0_2;
        }
        while (0);
        if (temp_t7 != 0)
        {
          if (!(((s16) temp_a0_2) & (*temp_t6)))
          {
          }
          else
          {
            *temp_a3 = temp_a0_2 | (~(*temp_t4));
            goto block_10;
          }
        }
        else
        {
          block_10:
          ;

          ;
        }
        *__base_D_80028828 = 0x10 - temp_t0;
      }
      else
      {
        u16 var_v0_2_a2;
        temp_a0_3 = (((s32) (*__base_D_800506A0)) >> ((*__base_D_80028828) - temp_t5)) & (*temp_t4);
        temp_a3_2 = (((s32) (var_t1 << 0x10)) >> 0xF) + arg0;
        *temp_a3_2 = temp_a0_3;
        if ((temp_t7 != 0) && (temp_a0_3 & (*temp_t6)))
        {
          *temp_a3_2 = temp_a0_3 | (~(*temp_t4));
        }
        do
        {
          do
          {
            var_v0_2_a2 = (*__base_D_80028828) - arg1;
          }
          while (0);
        }
        while (0);
        *__base_D_80028828 = var_v0_2_a2;
      }
      temp_v0_2 = var_t1 + 1;
      var_t1 = temp_v0_2;
    }
    while (temp_v0_2 < (arg2 & 0xFFFF));
  }
  return 1;
}

