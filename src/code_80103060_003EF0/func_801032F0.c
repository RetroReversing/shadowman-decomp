#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_801186D0();
s32 func_8011BF20();
extern char D_100530[];
extern char D_100534[];
extern s32 D_8001E410;
extern char D_8004A440[][20];
inline static char *inline_fn(char (*arg0)[20], s32 arg1)
{
  return arg0[arg1];
}

char *func_801032F0(f32 value, s16 digits_in)
{
  s16 digits;
  char buf[0x20];
  char *str;
  char *p;
  f32 scale;
  s32 i;
  s32 n;
  n = D_8001E410;
  str = D_8004A440[n];
  digits = digits_in;
  do
  {
    n++;
    D_8001E410 = n; p = str;
    if ((n = n < 10) == 0)
    {
      D_8001E410 = 0;
    }
    func_801186D0(str, D_100530, (s32) value);
    if (digits != 0)
    {
      scale = *((f32 *) 0x100538);
      for (i = 0; i < (digits - 1); i++)
      {
        scale *= *((f32 *) 0x100538);
      }

      func_801186D0(buf, D_100534, (s32) ((value * scale) - (((f32) ((s32) value)) * scale)));
      func_8011BF20(p, buf);
      while ((*(p++)) != '.')
      {
      }

      i = 0;
      while ((*p) != 0)
      {
        p++;
        i++;
      }

      for (n = digits; i < n; i++)
      {
        *(p++) = '0';
      }

      *p = 0;
    }
    return str;
  }
  while (0);
}


