#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct N
{
  struct N *next;
  int pad;
  struct E *e;
} N;
typedef struct L
{
  N *head;
} L;
extern L *D_8002D498;
extern char *D_8006A4FC;
extern signed char D_dummy;
extern int func_80231D44(float, float, int, void *);
unsigned short func_80275C80(unsigned short arg0)
{
  N *n;
  if (D_8002D498 != 0)
  {
    n = D_8002D498->head;
    if (n != 0)
    {
      f32 k = *((f32 *) 0x21428C);
      char *e = (char *) n->e;
      while (1)
      {
        if ((e != 0) && ((*((short *) (e + 0x10))) == arg0))
        {
          char *a = *((char **) (e + 0x14));
          char *p = D_8006A4FC;
          if ((*((int *) (a + 0xC))) == (*((signed char *) (p + 0x71))))
          {
            if (func_80231D44(*((float *) (p + 0x24)), (*((float *) (p + 0x28))) + k, *((int *) (p + 0x2C)), a + 0x10))
            {
              return *((unsigned short *) (e + 0xC));
            }
          }
        }
        n = n->next;
        if (n == 0)
        {
          break;
        }
        e = (char *) n->e;
      }

    }
  }
  return 0xFFFF;
}

