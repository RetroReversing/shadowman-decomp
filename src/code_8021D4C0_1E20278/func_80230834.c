#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80230698(s32 index, s32 data);
s32 func_80230D28(void *entry, s32 value);
extern s32 D_80052764;
extern char D_800598A0[];
inline static s32 inline_fn(char *arg0)
{
  return (s32) (arg0 + 8);
}

void func_80230834(s16 index, s32 value)
{
  char *base = D_800598A0;
  s32 offset = index * 0x28;
  char *entry = offset + base;
  if (!((*((u16 *) entry)) & 1))
  {
    func_80230698(index, offset + inline_fn(base));
    return;
  }
  *((s32 *) (entry + 4)) = D_80052764;
  func_80230D28(entry, value);
}


