extern u8 D_8002BF81[];
extern u8 D_8002C0C0[];
u8 *func_80118778(u8 *, s32);
u32 func_8011C8B0(u8 *s, u8 **end, s32 base)
{
  u32 result;
  u8 d;
  u8 *p;
  while (D_8002BF81[*s] & 0x20)
  {
    s++;
  }

  if ((*s) == 0)
  {
    return 0;
  }
  if ((*s) == '+')
  {
    s++;
  }
  if ((*s) == '-')
  {
    return 0;
  }
  result = 0;
  if (base == 0)
  {
    if ((*s) == '0')
    {
      s++;
      if (((*s) == 'x') || ((*s) == 'X'))
      {
        base = 16;
        s++;
      }
      else
      {
        base = 8;
      }
    }
    else
    {
      base = 10;
    }
  }
  while ((*s) != 0)
  {
    if (!(D_8002BF81[*s] & 0xE))
    {
      break;
    }
    d = *(s++);
    if ((d >= 'A') && (d <= 'Z'))
    {
      d += 0x20;
    }
    p = func_80118778(D_8002C0C0, d);
    if (p == NULL)
    {
      s--;
      break;
    }
    d = p - D_8002C0C0;
    if (d >= base)
    {
      s--;
      break;
    }
    if ((((u32) (~d)) / base) < result)
    {
      return -1;
    }
    result = (base * result); result += d;
  }

  if (end != NULL)
  {
    *end = s;
  }
  return result;
}

