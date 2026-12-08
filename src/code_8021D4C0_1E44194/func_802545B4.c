#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80109318(s32, void *, s32);
s32 func_80109A78(s32);
s32 func_8026E26C(s32);
s32 func_8026E2F4(s32);
extern f32 D_80074BC0;
void func_802545B4(void *arg0)
{
  f32 temp_fv0;
  f32 temp_fv0f;
  f32 temp_fv0f_2;
  s32 temp_v1;
  void *temp_s0;
  void *temp_s1;
  temp_s0 = *((void **) (((char *) arg0) + 8));
  temp_s1 = *((void **) (((char *) temp_s0) + 0x6C));
  temp_v1 = *((s32 *) (((char *) temp_s1) + 0));
 do { switch ((u32) temp_v1) { case 0: *((f32 *) (((char *) temp_s1) + 4)) = (f32) (*((f32 *) (((char *) temp_s0) + 0x28))); *((f32 *) (((char *) temp_s1) + 8)) = (f32) ((*((f32 *) (((char *) temp_s0) + 0x28))) - (*((f32 *) 0x203410))); *((s32 *) (((char *) temp_s1) + 0)) = 1; if (func_8026E2F4(0x9F) != 0) {
                                                                                                                                                                                                                                                                                                                      s32 var_v0_a1; var_v0_a1 = 3; *((f32 *) (((char *) temp_s0) + 0x28)) = (f32) (*((f32 *) (((char *) temp_s1) + 8))); *((s32 *) (((char *) temp_s1) + 0)) = var_v0_a1;
block_13: ; } return; case 1: if ((*((s16 *) (((char *) temp_s0) + 0x7A))) == temp_v1) {
                                                                                         s32 var_v0_a2; *((s32 *) (((char *) temp_s1) + 0xC)) = func_80109318(-1, temp_s0 + 0x24, 1); func_8026E26C(0x9F); var_v0_a2 = 2; *((s32 *) (((char *) temp_s1) + 0)) = var_v0_a2; goto block_13; } break; case 2: temp_fv0f = *((f32 *) (((char *) temp_s0) + 0x28)); if ((*((f32 *) (((char *) temp_s1) + 8))) < temp_fv0f) { temp_fv0 = temp_fv0f - D_80074BC0; *((f32 *) (((char *) temp_s0) + 0x28)) = temp_fv0; temp_fv0f_2 = *((f32 *) (((char *) temp_s1) + 8)); if (temp_fv0 < temp_fv0f_2) {
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                          s32 var_v0_a3; *((f32 *) (((char *) temp_s0) + 0x28)) = temp_fv0f_2; func_80109A78(*((s32 *) (((char *) temp_s1) + 0xC))); func_80109318(0x1B4, temp_s0 + 0x24, 0); var_v0_a3 = 3; *((s32 *) (((char *) temp_s1) + 0)) = var_v0_a3; goto block_13; } } break; } } while (0);
}

