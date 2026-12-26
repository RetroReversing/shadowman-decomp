typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;
extern Vec3 D_217EB8;
s32 randomInt();
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void spawnEffect(s32, f32 *, f32 *, f32, f32, s32);
void func_802A1140(f32 *, f32 *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
void func_802B9B60(s32 arg0, unsigned short arg1, void *arg2)
{
  f32 sp30[3];
  Vec3 sp40;
  f32 temp_fs0;
  f32 temp_fs0f;
  f32 temp_fs1;
  f32 temp_fs1_2;
  f32 temp_fs1f;
  f32 temp_fs0_2;
  f32 temp_fs0f_2;
  s32 temp_ret;
  s32 temp_ret_2;
  u32 var_s0;
  u32 var_s0_2;
  (void)&temp_fs0f;
  temp_fs0f = *((f32 *) 0x217EC4);
  var_s0 = 0;
  (void)&temp_fs1;
  temp_fs1 = *((f32 *) 0x217EC8);
  sp40 = D_217EB8;
  do
  {
 do { temp_ret = randomInt(); if ((temp_ret % 10) >= 8) { sp30[0] = (*((f32 *) (((s8 *) arg2) + 0x24))) + randomFloatRange(temp_fs0f); sp30[1] = (*((f32 *) (((s8 *) arg2) + 0x28))) + randomFloatRange(temp_fs0f); sp30[2] = (*((f32 *) (((s8 *) arg2) + 0x2C))) + randomFloatRange(temp_fs0f); temp_fs0 = randomFloatUpTo(temp_fs1) + temp_fs1; spawnEffect(0x2D, sp30, &sp40.x, temp_fs0, randomFloatUpTo(*((f32 *) 0x217ECC)) + (*((f32 *) 0x217ED0)), 1); } } while (0);
    var_s0 += 1;
  }
  while (var_s0 < 6U);
  var_s0_2 = 0;
  (void)&temp_fs1_2;
  temp_fs1_2 = *((f32 *) 0x217ED4);
  (void)&temp_fs1f;
  temp_fs1f = *((f32 *) 0x217ED8);
  do
  {
    temp_ret_2 = randomInt();
    if ((temp_ret_2 % 10) >= 7)
    {
      sp30[0] = (*((f32 *) (((s8 *) arg2) + 0x24))) + randomFloatRange(temp_fs1_2);
      sp30[1] = (*((f32 *) (((s8 *) arg2) + 0x28))) + randomFloatRange(temp_fs1_2);
      sp30[2] = (*((f32 *) (((s8 *) arg2) + 0x2C))) + randomFloatRange(temp_fs1_2);
      sp40.x = randomFloatRange(temp_fs1f);
      sp40.y = randomFloatRange(temp_fs1f);
      sp40.z = randomFloatRange(temp_fs1f);
      temp_fs0_2 = randomFloatUpTo(*((f32 *) 0x217EDC)) + (*((f32 *) 0x217EE0));
      temp_fs0f_2 = randomFloatRange(temp_fs1_2) + (*((f32 *) 0x217EE4));
      func_802A1140(sp30, &sp40.x, 0.95f, temp_fs0_2, temp_fs0f_2, 0x1C, (f32) (randomInt() % 3), 0, 0, 0, 1);
    }
    var_s0_2 += 1;
  }
  while (var_s0_2 < 8U);
}

