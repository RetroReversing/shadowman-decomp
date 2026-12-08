f32 func_8011BBC0(f32);
f32 func_8011BCC0(f32);
inline static const f32 inline_fn()
{
  return *((const f32 *) 0x102A18);
}

inline static const f32 inline_fn2()
{
  return *((const f32 *) 0x102A14);
}

f32 func_8011BA50(f32 x, f32 y)
{
  s32 n = (s32) y;
  f32 z;
  if ((x != 0.0f) && (y == 0.0f))
  {
    return *((const f32 *) 0x102A10);
  }
  if (1)
  {
    if (x == 0.0f)
    {
      return 0.0f;
    }
    if ((x < 0.0f) && (y != ((f32) n)))
    {
      return 0.0f;
    }
  }
  if (((f64) y) != ((f64) n))
  {
    x = func_8011BBC0(y * func_8011BCC0(x));
  }
  else
    if (y > 0.0f)
  {
    f32 old1;
    y -= inline_fn2();
    z = x;
    while (((old1 = y, y -= *((const f32 *) 0x102A14), old1)) != 0.0f)
    {
      x *= z;
    }

  }
  else
  {
    f32 old2;
    z = inline_fn();
    if (1)
    {
    }
    while (((old2 = y, y += *((const f32 *) 0x102A18), old2)) != 0.0f)
    {
      z /= x;
    }

    x = z;
  }
  return x;
}

