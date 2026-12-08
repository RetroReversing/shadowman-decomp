extern f64 D_1024B0[];
f32 func_80113BE0(f32 arg0)
{
  s32 n;
  s32 v1;
  f32 r;
  f32 t;
  f32 xx;
  f32 s;
  f64 y;
  f64 p;
  f64 d;
  f32 xarg;
  do
  {
    n = (*((s32 *) (&arg0))) >> 22; v1 = n & 0x1FF;
    xarg = arg0;
    if (v1 < 0xFF)
    {
      f64 p_arm;
      f64 y_arm;
      f32 xx_arm;
      f32 t_arm;
      if (v1 >= 0xE6)
      {
        xx = xarg * xarg;
        y = xx;
        p_arm = ((((D_1024B0[4] * y) + D_1024B0[3]) * y) + D_1024B0[2]) * y;
        t_arm = xarg * xx;
        return xarg + (t_arm * ((f32) (p_arm + D_1024B0[1])));
      }
      return xarg;
    }
    if (v1 < 0x136)
    {
      t = (f32) (((f64) xarg) * (*((f64 *) 0x1024D8)));
      if (0.0f <= t)
      {
        r = t + (*((f32 *) 0x1024F4));
      }
      else
      {
        r = t - (*((f32 *) 0x1024F8));
      }
      n = (s32) r;
      d = (f64) ((f32) n);
      xarg = (f32) (((f64) xarg) - (d * (*((f64 *) 0x1024E0))));
      xarg = (f32) (((f64) xarg) - ((*((f64 *) 0x1024E8)) * d));
      xx = xarg * xarg;
      y = xx;
      p = ((((D_1024B0[4] * y) + D_1024B0[3]) * y) + D_1024B0[2]) * y;
      t = xarg * xx;
      s = xarg + (t * ((f32) (p + D_1024B0[1])));
      if (n & 1)
      {
        return -s;
      }
      return s;
    }
  }
  while (0);
  return *((f32 *) 0x1024F0);
}

