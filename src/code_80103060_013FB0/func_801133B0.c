#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_801133B0(f32 *arg0, f32 *arg1, f32 *arg2)
{
  u8 sp[64];
  f32 *temp_v0;
  f32 *temp_v0_2;
  f32 *var_a0;
  f32 *var_a0_2;
  f32 *var_a2;
  f32 *var_a3;
  f32 *var_t2;
  f32 *var_t7;
  f32 temp_fv0f;
  s32 var_t0;
  s32 var_t1;
  s32 var_t3;
  s32 var_t4;
  s32 var_t6;
  s32 var_t5;
  s32 var_v1;
  s32 var_v1_2;
  var_a0 = arg0;
 do { var_a2 = arg2; var_t3 = 0; do { /*__repair_loop_weight*/var_t1 = 0; var_t7 = var_a0; var_t5 = var_t3 * 0x10; var_t4 = var_t1; loop_2: temp_v0 = (f32 *) (sp + var_t5); do { *temp_v0 = 0.0f; var_t0 = 0; var_t6 = var_t4; var_t2 = temp_v0; var_a3 = var_t7; var_v1 = (s32) arg1; } while (0); loop_3: temp_fv0f = (*var_a3) * (*((f32 *) (var_t6 + var_v1))); var_a3++; var_v1 += 0x10; var_t0++; *var_t2 += temp_fv0f; if (var_t0 < 4) { goto loop_3; } var_t5 += 4; var_t1++; var_t4 += 4; if (var_t1 < 4) { goto loop_2; } var_t3++; var_a0 += 4; } while (var_t3 < 4); } while (0);
  var_t3 = 0;
  do
  {
    var_t1 = 0;
    var_a0_2 = var_a2;
    var_v1_2 = var_t3 * 0x10;
    loop_8:
    temp_v0_2 = (f32 *) (sp + var_v1_2);

    var_v1_2 += 4;
    var_t1++;
    *var_a0_2 = *temp_v0_2;
    var_a0_2++;
    if (var_t1 < 4)
    {
      goto loop_8;
    }
    var_t3++;
    var_a2 += 4;
  }
  while (var_t3 < 4);
}

