#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern s32 func_80113AD0();
extern s32 D_8002C240;
extern char D_800756A0[];
void func_80269278(void)
{
  s32 r = func_80113AD0();
  s32 v = ((r % 128) + 0x80) << 8;
  char *base = D_800756A0;
  s32 off = D_8002C240 << 9;
  s32 temp;
  s16 *p = (s16 *) (base + off);
  p[0x1F] = ((((r % 128) + 0x80) << 8) & (~0x7FF)) | 0x319;
}


