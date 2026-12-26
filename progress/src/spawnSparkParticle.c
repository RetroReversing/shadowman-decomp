f32 sqrtf(f32, f32);
f32 randomFloatUpTo(f32);
void *allocParticle();
extern char D_80036CF8[];
void *spawnSparkParticle(s32 arg0, register void *arg1, f32 arg2, f32 arg3, f32 arg4, volatile s32 arg5, volatile f32 arg6, s8 arg7, s8 arg8, u8 arg9, volatile s32 arg10)
{
  f32 temp_fs0;
  f32 temp_fv0f;
  void *temp_v0;
  temp_v0 = allocParticle(arg0, arg1, D_80036CF8);
  if (temp_v0 != NULL)
  {
    f32 initial;
    f32 scale;
    s32 value5;
    s32 value10;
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
    scale = arg6;
    initial = *((f32 *) 0x215F48);
    {
      *((f32 *) (((char *) temp_v0) + 0x58)) = scale;
    }
    value5 = arg5;
    {
      *((s8 *) (((char *) temp_v0) + 0x68)) = (s8) arg7;
    }
    {
      *((s8 *) (((char *) temp_v0) + 0x69)) = (s8) arg8;
    }
    *((s8 *) (((char *) temp_v0) + 0x6A)) = (s8) arg9;
    {
      *((f32 *) (((char *) temp_v0) + 0x5C)) = arg2;
    }
    do
    {
      *((s32 *) (((char *) temp_v0) + 0x6C)) = value5;
    }
    while (0);
    value10 = arg10;
    do
    {
      *((s32 *) (((char *) temp_v0) + 0x24)) = 0;
    }
    while (0);
    do
    {
      *((f32 *) (((char *) temp_v0) + 0x4C)) = initial;
    }
    while (0);
    do
    {
      *((s8 *) (((char *) temp_v0) + 0x72)) = (s8) value10;
    }
    while (0);
    temp_fs0 = -((sqrtf(*((f32 *) (((char *) arg1) + 8)), *((f32 *) (((char *) arg1) + 0))) - (*((f32 *) 0x215F4C))) * (*((f32 *) 0x215F50)));
    temp_fv0f = randomFloatUpTo(*((f32 *) 0x215F54)) + (*((f32 *) 0x215F58));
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



