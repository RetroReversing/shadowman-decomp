#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
f64 func_8011C350(f64, f64);
extern u8 D_8002BF81[];
extern const f64 D_00102AD0, D_00102AF8, D_00102B00, D_00102B08, D_00102B10, D_00102B28;

f64 func_8011C0B0(u8 *arg0, u8 **arg1)
{
  u8 ch;
  f64 sign;
  f64 scale;
  f64 value;
  f64 part;

  sign = *(f64 *) 0x102AD8;
  scale = *(f64 *) 0x102AE0;
  while (D_8002BF81[*arg0] & 0x20)
  {
    arg0++;
  }
  if (!*arg0)
  {
    return *(f64 *) 0x102AE8;
  }
  if (*arg0 == '+')
  {
    arg0++;
  }
  if (*arg0 == '-')
  {
    arg0++;
    sign = *(f64 *) 0x102AF0;
  }
  value = D_00102AF8;
  while ((ch = *arg0) != 0)
  {
    if (ch == '.')
    {
      if (scale == D_00102AF8)
      {
        scale = D_00102B10;
        arg0++;
        continue;
      }
      break;
    }
    if (!(D_8002BF81[*arg0] & 2))
    {
      break;
    }
    if (scale != D_00102AF8)
    {
      part = (f64) (*arg0 - '0') / scale;
    }
    else
    {
      part = (f64) (*arg0 - '0');
    }
    arg0++;
    if ((D_00102AD0 - part) * D_00102B00 < value)
    {
      return D_00102AD0;
    }
    if (scale != D_00102AF8)
    {
      scale *= D_00102B08;
      value += part;
    }
    else
    {
      value *= D_00102B08;
      value += part;
    }
  }
  value *= sign;
  if (*arg0 == 'E' || *arg0 == 'e')
  {
    arg0++;
    scale = *(f64 *) 0x102B18;
    ch = *arg0;
    sign = scale;
    if (ch == '+')
    {
      arg0++;
      ch = *arg0;
    }
    if (ch == '-')
    {
      arg0++;
      sign = *(f64 *) 0x102B20;
    }
    while (*arg0 && (D_8002BF81[*arg0] & 2))
    {
      scale *= D_00102B28;
      scale += (f64) (*arg0++ - '0');
    }
    scale = func_8011C350(*(f64 *) 0x102B30, scale);
    if (sign != *(f64 *) 0x102B38)
    {
      value /= scale;
    }
    else
    {
      value *= scale;
    }
  }
  if (arg1)
  {
    *arg1 = arg0;
  }
  return value;
}

