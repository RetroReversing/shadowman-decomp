extern f64 D_1024B0[];
extern f32 D_1024F0;
/* Sine of an angle in radians. Angles are reduced by multiples of pi, then a polynomial is used. */
f32 sinRadians(f32 angle)
{
  f32 x, xSq, scaled, result, poly;
  f64 *coeffs;
  s32 rangeIndex;

  rangeIndex = *(s32 *)&angle >> 22;
  rangeIndex &= 0x1FF;
  x = angle;
  if (rangeIndex < 0xFF) {
    if (rangeIndex >= 0xE6) {
      xSq = x * x;
      coeffs = D_1024B0;
      poly = ((((coeffs[4] * xSq) + coeffs[3]) * xSq + coeffs[2]) * xSq + coeffs[1]);
      return x + (x * xSq) * poly;
    }
    return x;
  }
  if (rangeIndex < 0x136) {
    scaled = x * 0.31830988618379067;
    rangeIndex = (scaled >= 0.0f) ? scaled + 0.5f : scaled - 0.5f;
    scaled = rangeIndex;
    x = x - scaled * 3.1415926218032837;
    x = x - scaled * 3.178650954705639e-08;
    xSq = x * x;
    coeffs = D_1024B0;
    scaled = x * xSq;
    poly = ((((coeffs[4] * xSq) + coeffs[3]) * xSq + coeffs[2]) * xSq + coeffs[1]);
    scaled = scaled * poly;
    result = x + scaled;
    if (rangeIndex & 1) return -result;
    return result;
  }
  return D_1024F0;
}
