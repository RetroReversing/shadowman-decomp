#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_8011BFB0();
s32 func_8011C070();
s32 func_802D5FA4();
extern char D_21B1B8[];
extern char D_21B1C0[];
extern char D_21B1C4[];
extern char D_21B1CC[];
void func_802D60E4(s32 arg0, s32 arg1)
{
  char buf[0x28];
  u8 pad[0x18];
  s32 n;
  struct S6 { char x[6]; };
  struct S2 { char x[2]; };
  struct S5 { char x[5]; };
  if (0) { pad[0] = 0; }
  *((struct S6 *) buf) = *((struct S6 *) D_21B1B8);
  n = str_len(buf);
  func_8011C070(&buf[n], arg1 + 1, 2);
  buf[n + 2] = 0;
  n = str_len(buf);
  *((struct S2 *) (&buf[n])) = *((struct S2 *) D_21B1C0);
  n = str_len(buf);
  *((struct S6 *) (&buf[n])) = *((struct S6 *) D_21B1C4);
  n = str_len(buf);
  func_8011C070(&buf[n], arg1 + 3, 2);
  buf[n + 2] = 0;
  n = str_len(buf);
  *((struct S2 *) (&buf[n])) = *((struct S2 *) D_21B1C0);
  func_8011BFB0(&buf[str_len(buf)], arg1 + 1);
  {
    char *p = buf;
    n = str_len(p);
    *((struct S5 *) (p + n)) = *((struct S5 *) D_21B1CC);
  }
  func_802D5FA4(buf);
}

