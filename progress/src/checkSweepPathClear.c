extern f32 gSweepState[64];
/* Tests whether an object's swept path against gSweepState is clear of the sweep plane; returns 1 when clear. */ s32 checkSweepPathClear(void *obj)
{
  f32 sp0[3];
  f32 sp10[3];
  f32 sp20[7];
  f32 sp40[2];
  f32 temp_f0;
  f32 temp_f0_2;
  f32 temp_f0_3;
  f32 temp_f15;
  f32 temp_f15_2;
  f32 temp_f15_3;
  f32 temp_f17;
  f32 temp_f17_2;
  f32 temp_f17_3;
  f32 temp_f17_4;
  f32 temp_f19;
  f32 temp_f19_3;
  f32 temp_f2;
  f32 temp_f2_2;
  f32 temp_f4;
  f32 temp_f4_2;
  f32 temp_f4_3;
  f32 temp_f6;
  f32 temp_f6_2;
  f32 temp_f7;
  f32 temp_f8;
  f32 temp_f9;
  f32 temp_f9_2;
  s32 var_v0;
  f32 temp_f10;
  f32 *base;
  void *temp_v0;
  void *temp_v0_2;
  temp_f7 = (f32) (*((s16 *) (((char *) obj) + 0)));
  sp20[0] = temp_f7;
  temp_f8 = (f32) (*((s16 *) (((char *) obj) + 2)));
  base = gSweepState;
  sp20[1] = temp_f8;
  temp_f10 = (f32) (*((s16 *) (((char *) obj) + 4)));
  sp20[2] = temp_f10;
  temp_f6 = (f32) (*((u16 *) (((char *) obj) + 6)));
  temp_f9 = temp_f6 + base[6];
  temp_f9_2 = temp_f9;
  temp_f9_2 *= temp_f9;
  {
    f32 *__fence_base;
    do
    {
      __fence_base = base;
    }
    while (0);
    temp_f2 = temp_f7 - __fence_base[3];
  }
  temp_v0 = (void *) (base + 3);
  temp_f15 = temp_f8 - (*((f32 *) (((char *) temp_v0) + 4)));
  temp_f0 = temp_f10 - (*((f32 *) (((char *) temp_v0) + 8)));
  sp20[3] = temp_f6;
  sp20[4] = temp_f2;
  temp_f17 = ((temp_f2 * temp_f2) + (temp_f15 * temp_f15)) + (temp_f0 * temp_f0);
  sp20[5] = temp_f15;
  sp20[6] = temp_f0;
  sp40[0] = temp_f17;
  if ((temp_f17 < temp_f9_2) || ((temp_f17_2 = temp_f7 - base[0], temp_f4 = temp_f8 - base[1], temp_f19 = temp_f10 - base[2], sp0[0] = temp_f17_2, temp_f0_2 = ((temp_f17_2 * temp_f17_2) + (temp_f4 * temp_f4)) + (temp_f19 * temp_f19), sp0[1] = temp_f4, sp0[2] = temp_f19, sp40[0] = temp_f0_2, temp_f0_2 < temp_f9_2)))
  {
    return 1;
  }
  temp_v0_2 = (void *) (base + 7);
  temp_f17_3 = *((f32 *) (((char *) temp_v0_2) + 4));
  temp_f4_2 = *((f32 *) (((char *) temp_v0_2) + 8));
  temp_f15_2 = ((temp_f17_2 * base[7]) + (temp_f4 * temp_f17_3)) + (temp_f19 * temp_f4_2);
  sp40[1] = temp_f15_2;
  temp_f19 = temp_f15_2 * base[24];
  sp40[1] = temp_f19;
  if ((temp_f19 < 0.0f) || (((var_v0 = 0, !((*((f32 *) 0x202798)) < temp_f19))) && ((temp_f2_2 = base[0] + (base[7] * temp_f19), temp_f6_2 = temp_f7 - temp_f2_2, temp_f17_4 = base[1] + (temp_f17_3 * temp_f19), temp_f19_3 = temp_f8 - temp_f17_4, temp_f4_3 = base[2] + (temp_f4_2 * temp_f19), temp_f15_3 = temp_f10 - temp_f4_3, var_v0 = 1, sp10[0] = temp_f2_2, sp10[1] = temp_f17_4, sp10[2] = temp_f4_3, sp20[4] = temp_f6_2, temp_f0_3 = ((temp_f6_2 * temp_f6_2) + (temp_f19_3 * temp_f19_3)) + (temp_f15_3 * temp_f15_3), sp20[5] = temp_f19_3, sp20[6] = temp_f15_3, sp40[0] = temp_f0_3, !(temp_f0_3 < temp_f9_2)))))
  {
    var_v0 = 0;
  }
  return var_v0;
}

