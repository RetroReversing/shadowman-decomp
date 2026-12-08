#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 func_8029F6F8();
extern s32 D_8002D2B4;
extern char D_80036BE8[];
extern s32 D_80074CF8[];
extern void *D_8007BAF4[];
extern s32 D_8007BB20;
extern u8 D_8007DB78[];
static inline s32 isListed(s16 id)
{
  s32 i;
  s32 found = 1;
  if (id != -1 && id != D_8002D2B4)
  {
    found = 0;
    for (i = 0; D_80074CF8[i] != -1; )
    {
      if (D_80074CF8[i++] == id)
      {
        found = 1;
        break;
      }
    }
  }
  return found;
}
void func_8029FC10(void)
{
  char *obj;
  char *next;
  obj = D_8007BAF4[0];
  D_8007BB20 = 0;
  while (obj != NULL)
  {
    next = *(char **)(obj + 0x3C);
    if (*(void **)(obj + 0x48) != 0 && *(void **)(obj + 0x48) == D_80036BE8)
    {
      if (isListed(*(s16 *)(obj + 0x70)) == 1 && D_8007DB78[0x23] == 0 && D_8007DB78[0xB] == 0)
      {
        func_8029F6F8(obj);
      }
    }
    obj = next;
  }
}

