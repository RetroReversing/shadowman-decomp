#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s16 func_80221728(u8 *widths, u8 *str)
{
  s16 i = 0;
  s16 w = 0;
  while (str[i] != 0) {
    w += widths[str[i++] - 0x1F] + 1;
  }
  return w;
}

