#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern char D_8002C2A0[];
s32 func_80230834(s32, void *);
s32 func_802967CC(s32, void *);
inline static char *inline_fn(char *arg0, int arg1) { return arg0 + arg1; }
inline static s32 *inline_fn2(char *arg0) { return (s32 *) arg0; }
s32 func_80296698(s32 arg0) {
  char *base;
  u8 *p;
  s32 *q;
  if (arg0 == 0x2F) return 1;
  base = D_8002C2A0;
  p = (u8 *)(base + 12 * arg0);
  if (*(s32 *)p == 0) func_802967CC(arg0,p);
  else func_80230834(*(s16 *)inline_fn(p,0xA),p);
  q = inline_fn2(inline_fn(D_8002C2A0,arg0*12));
  __repair_rows: { if (q[1] == 0) q[1] = 1; }
if (0) goto __repair_rows;
  return q[1];
}

