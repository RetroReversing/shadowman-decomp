extern s32 *D_80036944;
extern u8 *D_8006A4FC;
f32 func_80236880(u8 *a, f32 *b);
s32 func_80292588(s32 a);
inline static int inline_fn(u32 arg0)
{
  return 1 << arg0;
}

inline static u8 *inline_fn2(int arg0)
{
  return (u8 *)(arg0 + (s32) D_80036944);
}

s32 func_80292344(s32 arg0)
{
  f32 __repair_pin_0 = 0.0f;
  f32 sp10[3];
  f32 temp_fs0f;
  f32 var_fs1;
  s32 temp_a0;
  s32 key;
  s32 var_s0;
  s32 var_s2;
  s32 var_s2_entry;
  s32 var_v0;
  u32 var_s1;
  s32 *temp_v0;
  u8 *temp;
  temp = (u8 *) D_80036944;
  var_s1 = 0;
  var_s2 = arg0;
  temp_a0 = var_s2 * 0x34;
  var_s0 = *((s32 *) ((temp + 0x24) + temp_a0));
  var_fs1 = *((f32 *) 0x2157E0);
  if (var_s0 != (-1))
  {
    temp_fs0f = *((f32 *) 0x2157E0 + 1);
    key = temp_a0;
    do
    {
      f32 var_fs0;
      if (!((var_s1 < 4U) != 0))
      {
        break;
      }
      if (!((*((s32 *) inline_fn2(key))) & inline_fn(var_s1)))
      {
        temp_v0 = (s32 *) inline_fn2(var_s0 * 0x34);
        sp10[0] = *((f32 *) (((u8 *) temp_v0) + 4));
        sp10[1] = *((f32 *) (((u8 *) temp_v0) + 8));
        sp10[2] = *((f32 *) (((u8 *) temp_v0) + 0xC));
        var_fs0 = (*((f32 *) (D_8006A4FC + 0x1C))) - func_80236880(D_8006A4FC + 0x24, sp10);
        if (var_fs0 < (__repair_pin_0 = 0.0f))
        {
          var_fs0 += temp_fs0f;
        }
        if (temp_fs0f < var_fs0)
        {
          var_fs0 -= temp_fs0f;
        }
        if ((*((f32 *) 0x2157E8)) < var_fs0)
        {
          var_fs0 = fabsf(var_fs0 - temp_fs0f);
        }
        var_v0 = func_80292588(var_s0);
        var_s1 += 1;
        if ((var_v0 >= 2) && (var_fs0 <= var_fs1))
        {
          do
          {
            var_s2 = var_s0;
            var_fs1 = fabsf(var_fs0);
          }
          while (0);
        }
      }
      else
      {
        var_s1 += 1;
      }
      var_s0 = *((s32 *) ((inline_fn2(key) - (-(var_s1 * 4))) + 0x24));
    }
    while (var_s0 != (-1));
  }
  return var_s2;
}
