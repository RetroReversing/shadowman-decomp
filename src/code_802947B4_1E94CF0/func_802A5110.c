#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
f32 func_8022EC3C(f32);
s32 func_80296698(s32);
void *func_80296BC0(void *, void *, s32);
extern s32 D_80036C20;
typedef struct 
{
  char pad0[0x4C];
  f32 m4C;
  f32 m50;
  f32 m54;
  s32 m58;
  f32 m5C;
  char pad60[0xC];
  s32 m6C;
  char pad70[0x2];
  s8 m72;
} Rec_func_802A5110_temp_v0;
void *func_802A5110(void *arg0, void *arg1)
{
  f32 temp_fv0;
  f32 temp_fv0_2;
  f32 next_arg;
  f32 v1;
  f32 v2;
  void *temp_v0;
  temp_v0 = func_80296BC0(arg0, arg1, (s32)&D_80036C20);
  if (temp_v0 != NULL)
  {
 { ((Rec_func_802A5110_temp_v0 *) temp_v0)->m6C = 0x3A; temp_fv0 = (f32) func_80296698(0x3A); ((Rec_func_802A5110_temp_v0 *) temp_v0)->m50 = temp_fv0; ((Rec_func_802A5110_temp_v0 *) temp_v0)->m54 = temp_fv0; ((Rec_func_802A5110_temp_v0 *) temp_v0)->m58 = 0; v1 = func_8022EC3C(*((f32 *) 0x21620C)); v2 = *((f32 *) 0x216210); next_arg = *((f32 *) 0x216214); temp_fv0_2 = v1 + v2; }
    ((Rec_func_802A5110_temp_v0 *) temp_v0)->m72 = 1;
    ((Rec_func_802A5110_temp_v0 *) temp_v0)->m4C = temp_fv0_2;
    ((Rec_func_802A5110_temp_v0 *) temp_v0)->m5C = (f32) (func_8022EC3C(next_arg) + (*((f32 *) 0x216218)));
  }
  return temp_v0;
}

