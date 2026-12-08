#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct Slot
{
  char pad[0x1C];
  void *user;
  s16 prio;
  char pad2[2];
  f32 vol;
  s32 zero28;
  s16 pan;
  s8 flag2e;
  s8 flag2f;
} Slot;
inline static Slot *inline_fn(char *arg0)
{
  return (Slot *) arg0;
}

s32 func_8010F020(void *arg0, void *arg1)
{
  s16 i;
  Slot *base;
  s32 n;
  Slot *s;
  f32 one;
  s32 five;
  n = *((s32 *) (((char *) arg0) + 0x44));
  base = *((Slot **) (((char *) arg0) + 0x40));
  i = 0;
  if (n <= 0)
  {
    goto no_slot;
  }
  five = 5;
  one = *((f32 *) 0x1020F0);
  do
  {
    s = inline_fn(((char *) base) + (((s32) i) * 0x30));
    if (s->user == NULL)
    {
      s->user = arg1;
      s->prio = five;
      s->zero28 = 0;
      s->vol = one;
      s->flag2e = 0x40;
      s->flag2f = 0;
      s->pan = (s16) (((*((u8 *) (((char *) arg1) + 0xD))) * 0x7FFF) / 127);
      return i;
    }
    i++;
  }
  while (i < (*((s32 *) (((char *) arg0) + 0x44))));
  no_slot:
  return -1;

}

