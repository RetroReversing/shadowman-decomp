#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern volatile f32 D_001020E0;
void func_8010EA80(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3)
{
  f32 a[3];
  f32 b[3];
  f32 len;
  f32 inv;

  a[0] = arg0[0] - arg1[0];
  a[1] = arg0[1] - arg1[1];
  a[2] = arg0[2] - arg1[2];
  b[0] = arg2[0] - arg1[0];
  b[1] = arg2[1] - arg1[1];
  b[2] = arg2[2] - arg1[2];
  arg3[0] = (a[1] * b[2]) - (a[2] * b[1]);
  arg3[1] = (a[2] * b[0]) - (a[0] * b[2]);
  arg3[2] = (a[0] * b[1]) - (a[1] * b[0]);
  len = sqrtf((arg3[0] * arg3[0]) + (arg3[1] * arg3[1]) + (arg3[2] * arg3[2]));
  if (len == 0.0f) {
    arg3[0] = 0.0f;
    arg3[1] = 0.0f;
    arg3[2] = 0.0f;
  } else {
    len = D_001020E0 / len;
    arg3[0] = arg3[0] * len;
    arg3[1] = arg3[1] * len;
    arg3[2] = arg3[2] * len;
  }
  arg3[3] = (arg1[0] * arg3[0]) + (arg1[1] * arg3[1]) + (arg1[2] * arg3[2]);
}

