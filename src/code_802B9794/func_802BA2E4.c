#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s32 func_802BA2B0(s32, s32, s32);
extern void *D_8007BD88;
inline static f32 inline_fn(f32 arg0)
{
  return arg0;
}

s32 func_802BA2E4(s32 arg0, u32 arg1)
{
  f32 *temp_v0;
  s32 var_v0;
  void *var_v1;
  var_v1 = D_8007BD88;
  if (var_v1 != NULL)
  {
    loop_1:
    if ((*((s32 *) (((char *) var_v1) + 0))) != arg0)
    {
      var_v1 = *((void **) (((char *) var_v1) + 0x28));
      if (var_v1 != NULL)
      {
        goto loop_1;
      }
    }

    if ((var_v1 != NULL) && (arg1 < 9U))
    {
      var_v0 = 0;
      if (arg1 >= 6U)
      {
        temp_v0 = *((f32 **) (((char *) var_v1) + 0x24));
 do { if (temp_v0 != NULL) { var_v0 = 1; if (!((*((f32 *) 0x217F28)) <= inline_fn(*temp_v0))) { func_802BA2B0(4, *((s32 *) (((char *) var_v1) + 0)), *((s32 *) (((char *) var_v1) + 8))); return 2; } return 1; } } while (0);
        goto block_9;
      }
      return var_v0;
    }
    goto block_9;
  }
  block_9:
  var_v0 = 0;

  return var_v0;
}

