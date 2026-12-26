extern float effectAmountRate;
s32 playPositionalSound();
s32 randomInt();
f32 randomFloatUpTo(f32);
s32 func_80232BD8(s32, f32, s32);
f32 func_8023B800();
s32 spawnSurfaceEffect(f32, void *, s32, s32);
s32 spawnSparkParticle(void *, void *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
extern char stepperSoundPos[];
extern char D_8007DB88[];
inline static float inline_fn(f32 arg0, f32 arg1)
{
  return ((*((f32 *) 0x215ED8)) - arg0) * arg1;
}

void func_802A088C(void *arg0)
{
  f32 temp_fs0;
  f32 temp_fv0;
  f32 temp_fv0f;
  f32 temp_5c;
  s8 temp_v1;
  temp_fv0 = (*((f32 *) (((s8 *) arg0) + 0x54))) - effectAmountRate;
  *((f32 *) (((s8 *) arg0) + 0x54)) = temp_fv0;
  if (temp_fv0 <= 0.0f)
  {
    *((f32 *) (((s8 *) arg0) + 0x54)) = 0.0f;
  }
  temp_v1 = *((s8 *) (((s8 *) arg0) + 0x73));
  if (temp_v1 == 0)
  {
    if ((*((f32 *) (((s8 *) arg0) + 0x54))) <= (*((f32 *) 0x215ECC)))
    {
      playPositionalSound(0x190, arg0, 0);
      *((s8 *) (((s8 *) arg0) + 0x73)) = 1;
      *((f32 *) (((s8 *) arg0) + 0x54)) = (f32) (*((f32 *) (((s8 *) arg0) + 0xC)));
    }
  }
  else
    if (temp_v1 == 1)
  {
    if ((*((f32 *) (((s8 *) arg0) + 0x54))) <= (*((f32 *) 0x215ED0)))
    {
      temp_fs0 = *((f32 *) 0x215ED4);
      temp_fv0f = randomFloatUpTo(temp_fs0) + temp_fs0;
      temp_5c = *((f32 *) (((s8 *) arg0) + 0x5C));
      temp_fv0f = inline_fn(temp_5c, temp_fv0f);
      *((s8 *) (((s8 *) arg0) + 0x73)) = 0;
      *((f32 *) (((s8 *) arg0) + 0x54)) = temp_fv0f;
    }
    else
    {
      if ((!(randomInt() & 1)) && (func_80232BD8(arg0, 100.0f, 0) != 0))
      {
        spawnSparkParticle(arg0, ((s8 *) arg0) + 0x18, 0.98f, 16.0f, *((f32 *) 0x215EDC), 0x1C, (f32) (randomInt() % 3), 0xFF, 0xFF, 0xFF, 2);
      }
      if (func_8023B800(stepperSoundPos, arg0) < (*((f32 *) 0x215EE0)))
      {
        if ((*((f32 *) (((s8 *) arg0) + 0x10))) <= 0.0f)
        {
          spawnSurfaceEffect(*((f32 *) 0x215EE4), arg0, 0, -1);
          *((f32 *) (((s8 *) arg0) + 0x10)) = *((f32 *) 0x215EE8);
        }
      }
    }
  }
  if ((*((f32 *) (((s8 *) arg0) + 0x10))) > 0.0f)
  {
    *((f32 *) (((s8 *) arg0) + 0x10)) -= effectAmountRate;
  }
}

