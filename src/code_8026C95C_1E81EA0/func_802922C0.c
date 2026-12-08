#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_80036944;
extern s32 D_8003694C;
inline static int inline_fn(s32 arg0, s32 arg1)
{
  return (arg0 * 0x34) + arg1;
}

s32 func_802922C0(s32 arg0)
{
  s32 var_a0;
  s32 var_a1;
  u32 var_t0;
  void *temp_v1;
  void *var_a2;
  var_a0 = arg0;
  temp_v1 = inline_fn(var_a0, D_80036944);
  var_a1 = *((s32 *) (((char *) temp_v1) + 0x24));
  var_t0 = 0;
  if (var_a1 != (-1))
  {
    u32 *tbl = (u32 *)D_8003694C;
    s32 neg1 = -1;
    var_a2 = temp_v1;
    for (;;)
    {
      if (var_t0 < 4U)
      {
        if (tbl[var_a1] < tbl[var_a0])
        {
          var_a0 = var_a1;
        }
        var_a2 += 4;
        var_a1 = *((s32 *) (((char *) var_a2) + 0x24));
        var_t0 += 1;
        if (var_a1 != neg1)
        {
          continue;
        }
      }
      break;
    }

  }
  return var_a0;
}

