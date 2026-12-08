#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct 
{
  s16 a;
  u16 b;
} E;
extern E D_8004ECB4[];
extern E D_8004ED0C[];
s32 func_80262ADC(s32 *arg0, s32 arg1)
{
  E *e;
  switch (arg1)
  {
    case 3:
      e = &D_8004ED0C[arg0[6]];
      break;

    case 4:
      e = &D_8004ECB4[arg0[6]];
      break;

    default:
      return 0;

  }
  if (e->a == 0)
  {
    e->a = *(*((u16 **) arg0));
  }
  else
  {
    e->b = *(*((u16 **) arg0));
  }
  return 1;
}

