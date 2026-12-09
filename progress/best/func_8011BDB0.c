extern f64 fabs(f64);
inline static f64 inline_fn(f64 arg0)
{
  return arg0;
}

f64 func_8011BDB0(f64 arg0_in)
{
  f64 arg0;
  f64 r;
  f64 x2;
  f64 p_1;
  f64 p_2;
  f64 p_3;
  f64 p_4;
  f64 p_5;
  f64 p_6;
  f64 p_7;
  f64 p_8;
  f64 p_9;
  f64 p_10;
  f64 p_11;
  f64 p_12;
  s32 n;
  f64 c;
  f64 half;
  f64 scaled;
  f64 base;
  c = *((f64 *) 0x102A60);
  arg0 = arg0_in;
  do { half = *((f64 *) 0x102A68); } while (0);
  scaled = half;
  do { do { do { do { scaled = scaled * (arg0); } while (0); } while (0); } while (0); } while (0);
  base = *((f64 *) 0x102A70);
  if (c <= arg0)
  {
    n = (s32) (scaled + (*((f64 *) 0x102A78)));
  }
  else
  {
    n = (s32) (scaled + base);
  }
  r = arg0 - ((f64) (((f32) n) * (*((f32 *) 0x102A80))));
  if ((*((f64 *) 0x102A88)) < fabs(r))
  {
    x2 = r * r;
    p_1 = x2 * ((x2 * (*((f64 *) 0x102A90))) + (*((f64 *) 0x102A98)));
    p_2 = p_1 + (*((f64 *) 0x102AA0));
    p_3 = x2 * p_2;
    p_4 = p_3 + (*((f64 *) 0x102AA8));
    p_5 = x2 * inline_fn(p_4);
    p_6 = p_5 + (*((f64 *) 0x102AB0));
    p_7 = x2 * p_6;
    p_8 = p_7 + (*((f64 *) 0x102AB8));
    p_9 = x2 * p_8;
    p_10 = p_9 + (*((f64 *) 0x102AC0));
    p_11 = x2 * p_10;
    p_12 = p_11 + (*((f64 *) 0x102AC8));
    r = r + (r * (x2 * p_12));
  }
  if (n & 1)
  {
    return -r;
  }
  return r;
}
