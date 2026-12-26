typedef struct {
  s32 a;
  s32 b;
  s32 c;
} Words3;
s32 randomInt();
f32 randomFloatUpTo(f32);
s32 updateAndDrawActor();
s32 spawnSparkParticle(void *, f32 *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
extern s32 D_2030A4[];
extern s32 gUpdateFlags;
inline static s8 *inline_fn(void *arg0)
{
  return (s8 *) arg0;
}

void func_8024E640(void *arg0)
{
  f32 sp30[3];
  f32 sp40[6];
  f32 temp_fs0;
  f32 temp_ft0;
  f32 temp_ft0f;
  s32 temp_ret;
  void *temp_s0;
  void *temp_v0;
  if (gUpdateFlags == 1)
  {
    updateAndDrawActor();
    return;
  }
  *((Words3 *) sp30) = *((Words3 *) D_2030A4);
  updateAndDrawActor(arg0);
  temp_s0 = *((void **) (inline_fn(arg0) + 8));
  temp_ft0f = *((f32 *) (inline_fn(sp30) + 4));
  temp_v0 = ((s8 *) temp_s0) + 0x34;
  temp_ft0 = *((f32 *) (inline_fn(sp30) + 8));
  sp40[0] = sp30[0] * *(f32 *)((s8 *)temp_s0 + 0x34) + temp_ft0f * *(f32 *)((s8 *)temp_v0 + 4) + temp_ft0 * *(f32 *)((s8 *)temp_v0 + 8);
  sp40[1] = sp30[0] * *(f32 *)((s8 *)temp_v0 + 0xC) + temp_ft0f * *(f32 *) (inline_fn(temp_v0) + 0x10) + temp_ft0 * *(f32 *)((s8 *)temp_v0 + 0x14);
  sp40[2] = sp30[0] * *(f32 *)((s8 *)temp_v0 + 0x18) + temp_ft0f * *(f32 *)((s8 *)temp_v0 + 0x1C) + temp_ft0 * *(f32 *)((s8 *)temp_v0 + 0x20);
  temp_ret = randomInt();
  if ((temp_ret % 10) >= 6)
  {
    temp_fs0 = *((f32 *) 0x2030B0);
    sp40[3] = sp40[0] * randomFloatUpTo(temp_fs0);
    sp40[4] = sp40[1] * randomFloatUpTo(temp_fs0);
    sp40[5] = sp40[2] * randomFloatUpTo(temp_fs0);
    spawnSparkParticle(inline_fn(temp_s0) + 0x24, &sp40[3], 0.98f, 16.0f, *((f32 *) 0x2030B4), 0x1C, (f32) (randomInt() % 3), 0xB4, 0xA, 5, 2);
  }
}
