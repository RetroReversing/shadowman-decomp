#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u8 bits; u8 pad[3]; u8 *in; u8 *out; u8 *end; u32 buf; u8 t0[0x100]; u8 t1[0x100]; u8 t2[0x100]; } Unp;
void func_80105510(void *, s32, void *);
void func_80105530(void *, s32, void *);
s32 func_8010580C(s32, void *);
s32 func_801058BC(void *, void *);
void func_80105350(void *arg0, s32 arg1, void *arg2)
{
  Unp *p = arg2;
  u16 count;
  u16 n;
  u8 *src;
  u32 t;
  func_80105510(arg0, arg1, p);
  func_8010580C(2, p);
  while (p->out < p->end)
  {
    func_80105530(p->t0, 0x10, p);
    func_80105530(p->t1, 0x10, p);
    func_80105530(p->t2, 0x10, p);
    count = func_8010580C(0x10, p);
    goto lit;
match:
      src = p->out - ((u16)func_801058BC(p->t1, p) + 1);
      n = func_801058BC(p->t2, p) + 2;
      do { do { do { while (n--)
        *p->out++ = *src++; } while (0); } while (0); } while (0);
lit:
      n = func_801058BC(p->t0, p);
      while (n--)
        *p->out++ = *p->in++;
      p->buf = (((p->in[2] << 16) + (p->in[1] << 8) + p->in[0]) << p->bits) + (p->buf & ((1 << p->bits) - 1));
    if (--count) goto match;
  }
}

