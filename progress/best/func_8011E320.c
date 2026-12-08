f64 func_8011E320(s32 arg0, s32 arg1)
{
  s32 hi = arg0;
  s32 lo = arg1;
  s32 neg = 0;
  f64 dx;
  f64 dy;
  f64 result;

  if (hi < 0)
  {
    lo = -lo;
    hi = (-hi) - (lo != 0);
    neg = 1;
  }
  dx = (f64) hi;
  do { if (hi < 0)
  {
    dx += *(f64 *)0x103040;
  }
  dx = dx * *(f64 *)0x103048;
  dx = dx * *(f64 *)0x103048;
  dy = (f64) lo;
  if (lo < 0)
  {
    dy += *(f64 *)0x103050;
  }
  result = dx + dy;
  if (neg)
  {
    result = -result;
  } } while (0);
  return result;
}
