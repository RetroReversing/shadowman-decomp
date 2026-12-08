#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct 
{
  u8 pad[0x60];
  s32 unk60;
} Obj;
s32 func_802DCA1C(Obj *, u8, u16 *, s32);
struct __rows_table_2
{
  struct 
  {
    u16 m0;
  } e[1];
};
s32 func_802DC87C(Obj *obj, u16 *table_in, u8 index, u16 *arg3, u8 arg4, u16 *out, s32 mark)
{
  
  u16 id;
  s32 limit;
  s32 r;
  s32 flag;
  u16 i;
  u16 *temp;
  temp = (u16 *) (((u32) table_in) + (index * 2));
  id = *temp;
  if (id != 1)
  {
    limit = 1;
    if (!(id >> 8))
    {
      limit = obj->unk60;
    }
  }
  else
  {
    limit = 1;
    if (!arg4)
    {
      limit = obj->unk60;
    }
  }
  if (((id & 0xFF) < limit) && (id != 1))
  {
    return 3;
  }
  *out = id;
  if (mark == 1)
  {
    ((struct __rows_table_2 *) table_in)->e[index].m0 = 3;
  }
  flag = arg4;
  r = func_802DCA1C(obj, index, arg3, flag);
  if (r != 0)
  {
    return r;
  }
  if (id != 1)
  {
    if (id >= obj->unk60)
    {
      do
      {
        i = id;
        id = ((struct __rows_table_2 *) table_in)->e[(u8) i].m0;
        ((struct __rows_table_2 *) table_in)->e[(u8) i].m0 = 3;
        r = func_802DCA1C(obj, (u8) i, arg3, flag);
        if (r != 0)
        {
          return r;
        }
      }
      while (((id >> 8) == flag) && (id >= obj->unk60));
      if ((id >= obj->unk60) && ((id >> 8) == flag))
      {
        ((struct __rows_table_2 *) table_in)->e[id & 0xFF].m0 = 3;
      }
    }
    *out = id;
  }
  return 0;
}

