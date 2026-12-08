#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_8023B228(void);
s32 func_8024763C(s32);
extern s32 D_8007BDF4;
extern s32 D_8007BE80;
inline static f32 inline_fn(f32 *arg0)
{
  return *arg0;
}

volatile unsigned int func_8023AFD0(void *arg0)
{
  void *temp_v0 = *((void **) (((char *) arg0) + 0x68));
  if (temp_v0 != NULL)
  {
    s32 *temp_s0 = *((s32 **) (((char *) temp_v0) + 0x10));
    func_8023B228();
    if ((*temp_s0) & 4)
    {
      void *temp_v0_2;
      s32 temp_a0;
      s32 bdf4;
      temp_v0_2 = *((void **) (((char *) arg0) + 0x6C));
      *((f32 *) (((char *) arg0) + 0x24)) += *((f32 *) (((char *) temp_v0_2) + 0x28));
      temp_a0 = *((s32 *) (((char *) arg0) + 0x88));
      *((f32 *) (((char *) arg0) + 0x28)) += *((f32 *) (((char *) temp_v0_2) + 0x2C));
      bdf4 = D_8007BDF4;
      *((f32 *) (((char *) arg0) + 0x2C)) += inline_fn((f32 *) (((char *) temp_v0_2) + 0x30));
      *((f32 *) (((char *) arg0) + 0x5C)) = inline_fn((f32 *) (((char *) arg0) + 0x28));
      *((f32 *) (((char *) arg0) + 0x58)) = *((f32 *) (((char *) arg0) + 0x24));
      *((f32 *) (((char *) arg0) + 0x60)) = *((f32 *) (((char *) arg0) + 0x2C));
      if ((bdf4 == (*((s32 *) (((char *) arg0) + 0x88)))) || (D_8007BE80 == (*((s32 *) (((char *) arg0) + 0x88)))))
      {
        func_8024763C((*((s32 *) (((char *) arg0) + 0x88))));
      }
    }
  }
}

