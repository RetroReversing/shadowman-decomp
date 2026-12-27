u8 *strChr(u8 *, s32);
extern u8 gCtypeTable[];
extern u8 D_8002C090[];
/* Parses a signed long from a string, skipping whitespace and an optional sign, with radix auto-detection when base is 0; stores the end pointer if requested and clamps on overflow. */ s32 strToLong(u8 *str, u8 **endPtr, s32 radix)
{
  s32 negative = 1;
  s32 value;
  s32 ch;
  char digit;
  u8 *digitPtr;
  while (gCtypeTable[*str] & 0x20)
  {
    str++;
  }

  if ((*str) == 0)
  {
    return 0;
  }
  if ((*str) == '+')
  {
    str++;
  }
  if ((*str) == '-')
  {
    str++;
    negative = -1;
  }
  value = 0;
  if (radix == 0)
  {
    if ((*str) == '0')
    {
      str++;
      if (((*str) == 'x') || ((*str) == 'X'))
      {
        radix = 16;
        str++;
      }
      else
      {
        radix = 8;
      }
    }
    else
    {
      radix = 10;
    }
  }
  while ((*str) != 0)
  {
    ch = *str;
    if (!(gCtypeTable[ch] & 0xE))
    {
      break;
    }
    digit = ch;
    str++;
    if (((u32) (ch - 'A')) < 26)
    {
      digit = ch + 0x20;
    }
    digitPtr = strChr(D_8002C090, digit & 0xFF);
    if (digitPtr == 0)
    {
      str--;
      break;
    }
    digit = (u8) (digitPtr - D_8002C090);
    if (digit >= radix)
    {
      str--;
      break;
    }
    if (((0x7FFFFFFF - digit) / radix) < value)
    {
      if (negative == 1)
      {
        return 0x7FFFFFFF;
      }
      return 0x80000000;
    }
    value = value * radix; value += digit;
  }

  value *= negative;
  if (endPtr != 0)
  {
    *endPtr = str;
  }
  return value;
}

