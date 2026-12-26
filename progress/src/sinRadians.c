extern f64 D_1024B0[];
extern f32 D_1024F0;
f32 sinRadians(f32 arg0)
{
  f32 x, xx, t, r, p;
  f64 *P;
  s32 n;
  n = *(s32 *)&arg0 >> 22;
  n &= 0x1FF;
  x = arg0;
  if (n < 0xFF) {
    if (n >= 0xE6) {
      xx = x * x;
      P = D_1024B0;
      p = ((((P[4] * xx) + P[3]) * xx + P[2]) * xx + P[1]);
      return x + (x * xx) * p;
    }
    return x;
  }
  if (n < 0x136) {
    t = x * 0.31830988618379067;
    n = (t >= 0.0f) ? t + 0.5f : t - 0.5f;
    t = n;
    x = x - t * 3.1415926218032837;
    x = x - t * 3.178650954705639e-08;
    xx = x * x;
    P = D_1024B0;
    t = x * xx;
    p = ((((P[4] * xx) + P[3]) * xx + P[2]) * xx + P[1]);
    t = t * p;
    r = x + t;
    if (n & 1) return -r;
    return r;
  }
  return D_1024F0;
}
