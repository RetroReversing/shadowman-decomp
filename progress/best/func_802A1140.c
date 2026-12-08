f32 sqrtf(f32, f32);
f32 func_8022EC3C(f32);
void *func_80296BC0();
extern char D_80036CF8[];
void *func_802A1140(s32 arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4, s32 arg5, f32 arg6, s32 arg7, volatile long arg8, s32 arg9, s32 arg10)
{
  f32 temp_fs0;
  volatile unsigned long pad;
  f32 temp_fv0f;
  void *temp_v0;
  temp_v0 = func_80296BC0(arg0, arg1, D_80036CF8);
  if (temp_v0 != NULL)
  {
    do
    {
      *((s8 *) (((char *) temp_v0) + 0x73)) = 0;
    }
    while (0);
    do
    {
      *((f32 *) (((char *) temp_v0) + 0x50)) = arg4;
    }
    while (0);
    do
    {
      *((f32 *) (((char *) temp_v0) + 0x54)) = arg4;
    }
    while (0);
    {
      *((f32 *) (((char *) temp_v0) + 0xC)) = arg3;
    }
    {
      *((f32 *) (((char *) temp_v0) + 0x58)) = arg6;
    }
    {
      *((s8 *) (((char *) temp_v0) + 0x68)) = (s8) arg7;
    }
    {
      *((s8 *) (((char *) temp_v0) + 0x69)) = (s8) arg8;
    }
    do
    {
      *((s8 *) (((char *) temp_v0) + 0x6A)) = (s8) arg9;
    }
    while (0);
    {
      *((f32 *) (((char *) temp_v0) + 0x5C)) = arg2;
    }
    do
    {
      *((s32 *) (((char *) temp_v0) + 0x6C)) = arg5;
    }
    while (0);
    do
    {
      *((s32 *) (((char *) temp_v0) + 0x24)) = 0;
    }
    while (0);
    do
    {
      *((f32 *) (((char *) temp_v0) + 0x4C)) = *((f32 *) ((f32 *) 0x215F48));
    }
    while (0);
    do
    {
      *((s8 *) (((char *) temp_v0) + 0x72)) = (s8) arg10;
    }
    while (0);
    temp_fs0 = -((sqrtf(*((f32 *) (((char *) arg1) + 8)), *((f32 *) (((char *) arg1) + 0))) - (*((f32 *) 0x215F4C))) * (*((f32 *) 0x215F50)));
    temp_fv0f = func_8022EC3C(*((f32 *) 0x215F54)) + (*((f32 *) 0x215F58));
    if (temp_fs0 > 0.0f)
    {
      if (temp_fs0 != (*((f32 *) 0x215F5C)))
      {
        do
        {
          *((f32 *) (((char *) temp_v0) + 0x30)) = temp_fv0f;
        }
        while (0);
      }
      else
      {
        goto block_7;
      }
    }
    else
      if (temp_fs0 <= (*((f32 *) 0x215F60)))
    {
      block_7:
      *((f32 *) (((char *) temp_v0) + 0x30)) = (f32) (-temp_fv0f);

    }
    else
    {
      do
      {
        *((f32 *) (((char *) temp_v0) + 0x30)) = temp_fv0f;
      }
      while (0);
    }
  }
  return temp_v0;
}

