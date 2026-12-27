/* Polynomial approximation of the slerp blend weight from x and y, used by the quaternion interpolation. */ f32 slerpWeightApprox(f32 x, f32 y)
{
  f32 ySq = y * y;
  f32 xSq = x * x;
  f32 sum;
  f32 coefA;
  f32 term;
  term = x * ((y - y * ySq) * *(f32 *)0x202680);
  coefA = y * (*(f32 *)0x202688 - ySq * (ySq + *(f32 *)0x202684));
  coefA *= *(f32 *)0x20268C;
  sum = y + term;
  term = xSq * coefA;
  xSq *= x;
  y *= *(f32 *)0x202698 - ySq * (ySq * (*(f32 *)0x202690 - ySq) + *(f32 *)0x202694);
  y *= *(f32 *)0x20269C;
  sum += term;
  term = xSq * y;
  return sum + term;
}

