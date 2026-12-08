#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80221788(s32 arg0, u8 *arg1)
{
  s32 temp_a2;
  s32 temp_v0_2;
  s32 var_a3;
  s32 var_v0;
  u8 *var_a1;
  u8 temp_v0;
  u8 var_v1;
  var_a1 = arg1;
 do { var_v1 = *var_a1; var_a3 = 0; if (((temp_a2 = var_v1 & 0xFF) != 0) && (temp_a2 != 0xD)) { for (;;) { var_v0 = var_a3 << 0x10; if (var_v1 != 0xA) { do { temp_v0 = *var_a1; } while (0); var_a1 += 1; var_v1 = *var_a1; temp_v0_2 = (*((u8 *) (((char *) (temp_v0 + arg0)) + (-0x1F)))) + 1; var_a3 += temp_v0_2; do { do { do { temp_v0_2 = var_v1 & 0xFF; } while (0); } while (0); } while (0); if ((temp_v0_2 == 0) || (temp_v0_2 == 0xD)) { goto block_6; } continue; } break; } } else { block_6: var_v0 = var_a3 << 0x10; } } while (0);
  return var_v0 >> 0x10;
}

