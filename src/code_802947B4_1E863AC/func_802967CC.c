#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80230698(s16, void *);
extern char D_8002C2A0[];
void func_802967CC(s32 arg0)
{
  char *base = D_8002C2A0;
  s32 *p = (s32 *) (base + (arg0 * 12));
  s16 id = *((s16 *) (((char *) p) + 10));
  if (id != (-1))
  {
 do { p[1] = func_80230698(id, p); *((u8 *) (((char *) p) + 8)) = 1; return; } while (0);
  }
  if ((*p) == 0)
  {
    p[1] = func_80230698(id, p);
    *((u8 *) (((char *) p) + 8)) = 1;
  }
  else
  {
    *p = 0;
    p[1] = 0;
  }
}

