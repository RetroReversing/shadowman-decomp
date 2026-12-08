#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct 
{
  char pad[0xC];
  char *list;
  char pad2[0x12];
  s16 count;
} Hdr;
typedef struct 
{
  s16 kind;
  s16 id;
  f32 x1;
  f32 y1;
  f32 z1;
  f32 x2;
  f32 y2;
  f32 z2;
} Rec;
typedef struct Node
{
  struct Node *next;
  s32 pad;
  void *record;
} Node;
s32 func_80231D44(f32, f32, f32, void *);
extern Hdr *D_8005E9F0;
extern f32 D_8005E9E0;
extern Node *D_8002E0A4;
s32 func_8023204C(f32 arg0, f32 arg1, f32 arg2)
{
  char *p;
  s32 i;
  Node *n;
  Rec *r;
  p = D_8005E9F0->list;
  i = 0;
  if (i < D_8005E9F0->count)
  {
  do
  {
    {
      if ((((*((s16 *) p)) == 2) || ((*((s16 *) p)) == 6)) && func_80231D44(arg0, arg1, arg2, p + 4))
      {
 __repair_rows: { D_8005E9E0 = *((f32 *) (p + 0x10)); return 1; }
if (0) goto __repair_rows;
      }
    }
  next_p:
    p += 0x1C, i++;
  }
  while (i < D_8005E9F0->count);
  }

  n = D_8002E0A4;
  while (n)
  {
    r = n->record;
    if (r && func_80231D44(arg0, arg1, arg2, r))
    {
      D_8005E9E0 = *((f32 *) (((char *) r) + 0xC));
      return 1;
    }
    n = n->next;
  }

  return 0;
}

