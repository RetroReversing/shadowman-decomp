extern u8 gCtypeTable[];
extern u8 gDigitChars[];
u8 *strChr(u8 *, s32);
/* Parses an unsigned integer from str in the given base (0 = auto-detect 0x/0 prefixes), like strtoul; stores the end pointer if end is non-NULL. */ u32 strToUnsignedLong(u8 *str, u8 **end, s32 base)
{
  u32 value;
  u8 digit;
  u8 *found;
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
    return 0;
  }
  value = 0;
  if (base == 0)
  {
    if ((*str) == '0')
    {
      str++;
      if (((*str) == 'x') || ((*str) == 'X'))
      {
        base = 16;
        str++;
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
  while ((*str) != 0)
  {
    if (!(gCtypeTable[*str] & 0xE))
    {
      break;
    }
    digit = *(str++);
    if ((digit >= 'A') && (digit <= 'Z'))
    {
      digit += 0x20;
    }
    found = strChr(gDigitChars, digit);
    if (found == NULL)
    {
      str--;
      break;
    }
    digit = found - gDigitChars;
    if (digit >= base)
    {
      str--;
      break;
    }
    if ((((u32) (~digit)) / base) < value)
    {
      return -1;
    }
    value = (base * value); value += digit;
  }

  if (end != NULL)
  {
    *end = str;
  }
  return value;
}

