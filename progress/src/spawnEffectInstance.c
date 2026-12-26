extern void *func_80296BC0(void *, s32, void *);
extern s32 transformPointByMatrix(s32, s32, void *, void *);
extern u8 effectSourcePoints[];
extern u8 D_80036D68[];
void *spawnEffectInstance(f32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  f64 d;
  u8 *temp_v0;
  void *var_v0;
 do { var_v0 = NULL; } while (0);
  if (arg1 != 0)
  {
    temp_v0 = func_80296BC0(effectSourcePoints, 0, D_80036D68);
    if (temp_v0 != NULL)
    {
      d = (f64) arg3;
      *((s32 *) (temp_v0 + 0x6C)) = arg2;
      *((f32 *) (temp_v0 + 0x50)) = arg0;
      *((f32 *) (temp_v0 + 0x54)) = arg0;
      *((s32 *) (temp_v0 + 0x44)) = arg1;
      if (arg3 < 0)
      {
        d = d + (*((f64 *) 0x215FC0));
      }
      *((f32 *) (temp_v0 + 0xC)) = (f32) d;
      transformPointByMatrix(arg1, arg2, effectSourcePoints, temp_v0);
    }
    var_v0 = temp_v0;
  }
  return var_v0;
}
