#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 (*D_800698B0)(s32 *, s32 *);
s32 *func_80239240(s32 *arg0)
{
  s32 *s2;
  s32 *p;
  s32 *s4;
  s32 *s1;
  s32 *s3;
  s32 *next;
  s32 v0;
  s2 = arg0;
  p = arg0;
  for (;;)
  {
    p = (s32 *) (*p);
    if (p == NULL)
    {
      return s2;
    }
    v0 = D_800698B0(s2, p);
    if (v0 != 0)
    {
      break;
    }
  }
  s4 = s2;
  if (v0 > 0)
  {
    s4 = p;
  }
  do { s3 = NULL; s1 = NULL; p = s2; while (p != NULL) { next = (s32 *) (*p); if (D_800698B0(s4, p) < 0) { *p = (s32) s3; s3 = p; } else { *p = (s32) s1; s1 = p; } p = next; } s1 = func_80239240(s1); s3 = func_80239240(s3); p = s1; if ((*s1) != 0) { do { p = (s32 *) (*p); } while ((*p) != 0); } *p = (s32) s3; return s1; } while (0);
}

