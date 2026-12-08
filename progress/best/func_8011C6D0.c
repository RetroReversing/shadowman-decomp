u8 *func_80118778(u8 *, s32);
extern u8 D_8002BF81[];
extern u8 D_8002C090[];
s32 func_8011C6D0(u8 *s, u8 **end, s32 base)
{
  s32 sign = 1;
  s32 acc;
  s32 c;
  char lower;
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
    s++;
    sign = -1;
  }
  acc = 0;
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
    c = *s;
    if (!(D_8002BF81[c] & 0xE))
    {
      break;
    }
    lower = c;
    s++;
    if (((u32) (c - 'A')) < 26)
    {
      lower = c + 0x20;
    }
    p = func_80118778(D_8002C090, lower & 0xFF);
    if (p == 0)
    {
      s--;
      break;
    }
    lower = (u8) (p - D_8002C090);
    if (lower >= base)
    {
      s--;
      break;
    }
    if (((s32) (((u32) (0x7FFFFFFF - lower)) / ((u32) base))) < acc)
    {
      if (sign == 1)
      {
        return 0x7FFFFFFF;
      }
      return 0x80000000;
    }
    acc = acc * base; acc += lower;
  }

  acc *= sign;
  if (end != 0)
  {
    *end = s;
  }
  return acc;
}

