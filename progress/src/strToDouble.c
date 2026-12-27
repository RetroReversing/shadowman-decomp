f64 powDouble(f64, f64);
extern u8 gCtypeTable[];
extern const f64 D_00102AD0, D_00102AF8, D_00102B00, D_00102B08, D_00102B10, D_00102B28;

/* Parses a decimal number from a string (like strtod): skips leading spaces, reads an
 * optional sign, digits, a fraction and an exponent. Stores the end pointer in *endPtr
 * when endPtr is non-null. */
f64 strToDouble(u8 *str, u8 **endPtr)
{
  u8 ch;
  f64 sign;
  f64 scale;
  f64 value;
  f64 part;

  sign = *(f64 *) 0x102AD8;
  scale = *(f64 *) 0x102AE0;
  while (gCtypeTable[*str] & 0x20)
  {
    str++;
  }
  if (!*str)
  {
    return *(f64 *) 0x102AE8;
  }
  if (*str == '+')
  {
    str++;
  }
  if (*str == '-')
  {
    str++;
    sign = *(f64 *) 0x102AF0;
  }
  value = D_00102AF8;
  while ((ch = *str) != 0)
  {
    if (ch == '.')
    {
      if (scale == D_00102AF8)
      {
        scale = D_00102B10;
        str++;
        continue;
      }
      break;
    }
    if (!(gCtypeTable[*str] & 2))
    {
      break;
    }
    if (scale != D_00102AF8)
    {
      part = (f64) (*str - '0') / scale;
    }
    else
    {
      part = (f64) (*str - '0');
    }
    str++;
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
  if (*str == 'E' || *str == 'e')
  {
    str++;
    scale = *(f64 *) 0x102B18;
    ch = *str;
    sign = scale;
    if (ch == '+')
    {
      str++;
      ch = *str;
    }
    if (ch == '-')
    {
      str++;
      sign = *(f64 *) 0x102B20;
    }
    while (*str && (gCtypeTable[*str] & 2))
    {
      scale *= D_00102B28;
      scale += (f64) (*str++ - '0');
    }
    scale = powDouble(*(f64 *) 0x102B30, scale);
    if (sign != *(f64 *) 0x102B38)
    {
      value /= scale;
    }
    else
    {
      value *= scale;
    }
  }
  if (endPtr)
  {
    *endPtr = str;
  }
  return value;
}
