f64 func_8011C4D0(f64);
f64 func_8011C5E0(f64);
f64 func_8011C350(f64 x, f64 y)
{
  s32 n;
  f64 base;
  f64 result;
  f64 t;
  n = (s32) y;
  if ((x != (*((f64 *) 0x102B40))) && (y == (*((f64 *) 0x102B40))))
  {
    return *((f64 *) 0x102B48);
  }
  if (x == (*((f64 *) 0x102B50)))
  {
    return *((f64 *) 0x102B50);
  }
  if ((x < (*((f64 *) 0x102B50))) && (y != n))
  {
    return *((f64 *) 0x102B50);
  }
  if (y != n)
  {
    x = func_8011C4D0(y * func_8011C5E0(x));
  }
  else
  {
    f64 zc;
    f64 step;
    zc = *((f64 *) 0x102B58);
    if (zc < y)
    {
      f64 t1;
      step = *((f64 *) 0x102B60);
      y -= step;
      base = x;
      while ((t1 = y, y -= step, t1 != zc))
      {
        x *= base;
      }
    }
    else
    {
      step = *((f64 *) 0x102B68);
      result = step;
      while ((t = y, y += step, t != zc))
      {
        result /= x;
      }
      x = result;
    }
  }
  return x;
}
