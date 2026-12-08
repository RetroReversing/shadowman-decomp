#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_802213DC(s32 *, s32, s16, s16, s32, s32, s32, s32);
extern s32 D_1007A0;
extern u16 D_8002C110;
extern u16 D_8002C112;
extern f32 D_80058E20[16];
extern f32 *D_8005EA2C;
extern f32 fabsf(f32);
inline static float inline_fn(f32 arg0)
{
  return D_80058E20[2] * arg0;
}

inline static float inline_fn2(f32 arg0, f32 arg1)
{
  return arg0 * arg1;
}

void func_80220F7C(f32 arg0, f32 arg1, s32 arg2, s32 arg3)
{
  union 
  {
    s32 i;
    f32 f;
  } bits;
  f32 z;
  f32 w;
  f32 t2;
  f32 t1;
  f32 nx;
  f32 ny;
  f32 x;
  f32 y;
  s32 ix;
  s32 iy;
  bits.i = arg2;
  w = bits.f;
  {
    f32 *cam = D_8005EA2C;
    if (arg3 != 0)
    {
      t2 = (D_80058E20[2] * arg0) + (D_80058E20[6] * arg1) + (D_80058E20[10] * w) + D_80058E20[14];
      z = *((f32 *) 0x20012C);
      if (!(t2 <= z))
      {
        t1 = (D_80058E20[3] * arg0) + (D_80058E20[7] * arg1) + (D_80058E20[11] * w) + D_80058E20[15];
        if (t1 != 0.0f)
        {
          nx = inline_fn2(D_80058E20[0], arg0);
          nx += inline_fn2(D_80058E20[4], arg1);
          nx += inline_fn2(D_80058E20[8], w);
          nx += D_80058E20[12];
          ny = inline_fn2(D_80058E20[1], arg0);
          ny += inline_fn2(D_80058E20[5], arg1);
          ny += inline_fn2(D_80058E20[9], w);
          ny += D_80058E20[13];
          x = inline_fn2(nx / t1, cam[0xCC / 4]) + cam[0xE0 / 4];
          y = inline_fn2(ny / t1, cam[0xD4 / 4]) + cam[0xE4 / 4];
          {
            f32 ratio = t2 / t1;
            ix = (s32) x; iy = (s32) y;
            if (((((s16) ix) < D_8002C110) && (((s16) iy) < D_8002C112)) && (!((*((f32 *) 0x200130)) < fabsf(ratio))))
            {
              func_802213DC(&D_1007A0, arg3, (s16) ix, (s16) iy, 255, 255, 255, 255);
            }
          }
        }
      }
    }
  }
}

