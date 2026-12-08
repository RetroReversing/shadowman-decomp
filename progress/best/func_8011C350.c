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
 do { if ((*((f64 *) 0x102B58)) < y) { f64 t_arm; do { y -= *((f64 *) 0x102B60); } while (0); do { do { base = x; } while (0); while (t_arm = y, y -= *((f64 *) 0x102B60), t_arm != (*((f64 *) 0x102B58))) { x *= base; } } while (0); } else { result = *((f64 *) 0x102B68); while (t = y, y += *((f64 *) 0x102B68), t != (*((f64 *) 0x102B58))) { result /= x; } x = result; } } while (0);
  }
  return x;
}
