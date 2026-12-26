f64 func_8011C4D0(f64);
f64 func_8011C5E0(f64);
f64 powDouble(f64 x, f64 y)
{
  f64 z;
  s32 n;

  n = (s32) y;
  if (x != 0.0 && y == 0.0) {
    return 1.0;
  }
  if (x == 0.0) {
    return 0.0;
  }
  if (x < 0.0 && y != n) {
    return 0.0;
  }
  if (y != n) {
    x = func_8011C4D0(y * func_8011C5E0(x));
  } else if (y > 0.0) {
    z = x;
 y--;
 while (y-- != 0.0) { x *= z; }
  } else {
    z = 1.0;
 while (y++ != 0.0) { z /= x; }
    x = z;
  }
  return x;
}
