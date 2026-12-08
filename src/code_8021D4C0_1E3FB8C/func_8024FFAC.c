#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80254840(void *, f32);
extern s32 D_8002DC88;
void func_8024FFAC(void *arg0)
{
  f32 temp_fv1;
  void *temp_s0;
  void *temp_s1;
  temp_s0 = *((void **) (((char *) arg0) + 8));
  temp_s1 = *((void **) (((char *) temp_s0) + 0x6C));
  if (D_8002DC88 != 0)
  {
    func_80254840(temp_s0, 90000.0f);
    temp_fv1 = *((f32 *) (((char *) temp_s0) + 0x1C));
    if (temp_fv1 < ((*((f32 *) (((char *) temp_s1) + 4))) + (*((f32 *) 0x203198))))
    {
      *((f32 *) (((char *) temp_s0) + 0x1C)) = (f32) (temp_fv1 + (D_80074BC0 * (*((f32 *) 0x20319C))));
    }
  }
  else
  {
    *((f32 *) (((char *) temp_s1) + 4)) = (f32) (*((f32 *) (((char *) temp_s0) + 0x1C)));
  }
}


