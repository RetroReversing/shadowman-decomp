f32 sqrtf(f32, f32);
f32 randomFloatUpTo(f32);
void *allocParticle();
extern char D_80036CF8[];
/* Allocates a spark particle and copies the caller's position, scale, and velocity values into its fields. */ /* Allocates a spark particle and fills in its position, scale, colour and velocity fields from the caller's arguments. */ void *spawnSparkParticle(s32 arg0, register void *arg1, f32 arg2, f32 arg3, f32 arg4, volatile s32 arg5, volatile f32 arg6, s8 arg7, s8 arg8, u8 arg9, volatile s32 arg10)
{
  f32 angleDeg;
  f32 speed;
  void *particle;
  particle = allocParticle(arg0, arg1, D_80036CF8);
  if (particle != NULL)
  {
    f32 startAlpha;
    f32 startScale;
    s32 kind;
    s32 flags;
    do
    {
      *((s8 *) (((char *) particle) + 0x73)) = 0;
    }
    while (0);
    do
    {
      *((f32 *) (((char *) particle) + 0x50)) = arg4;
    }
    while (0);
    do
    {
      *((f32 *) (((char *) particle) + 0x54)) = arg4;
    }
    while (0);
    {
      *((f32 *) (((char *) particle) + 0xC)) = arg3;
    }
    startScale = arg6;
    startAlpha = *((f32 *) 0x215F48);
    {
      *((f32 *) (((char *) particle) + 0x58)) = startScale;
    }
    kind = arg5;
    {
      *((s8 *) (((char *) particle) + 0x68)) = (s8) arg7;
    }
    {
      *((s8 *) (((char *) particle) + 0x69)) = (s8) arg8;
    }
    *((s8 *) (((char *) particle) + 0x6A)) = (s8) arg9;
    {
      *((f32 *) (((char *) particle) + 0x5C)) = arg2;
    }
    do
    {
      *((s32 *) (((char *) particle) + 0x6C)) = kind;
    }
    while (0);
    flags = arg10;
    do
    {
      *((s32 *) (((char *) particle) + 0x24)) = 0;
    }
    while (0);
    do
    {
      *((f32 *) (((char *) particle) + 0x4C)) = startAlpha;
    }
    while (0);
    do
    {
      *((s8 *) (((char *) particle) + 0x72)) = (s8) flags;
    }
    while (0);
    angleDeg = -((sqrtf(*((f32 *) (((char *) arg1) + 8)), *((f32 *) (((char *) arg1) + 0))) - (*((f32 *) 0x215F4C))) * (*((f32 *) 0x215F50)));
    speed = randomFloatUpTo(*((f32 *) 0x215F54)) + (*((f32 *) 0x215F58));
    if (angleDeg > 0.0f)
    {
      if (angleDeg != (*((f32 *) 0x215F5C)))
      {
        do
        {
          *((f32 *) (((char *) particle) + 0x30)) = speed;
        }
        while (0);
      }
      else
      {
        goto block_7;
      }
    }
    else
      if (angleDeg <= (*((f32 *) 0x215F60)))
    {
      block_7:
      *((f32 *) (((char *) particle) + 0x30)) = (f32) (-speed);

    }
    else
    {
      do
      {
        *((f32 *) (((char *) particle) + 0x30)) = speed;
      }
      while (0);
    }
  }
  return particle;
}



