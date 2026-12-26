#define n ((u16) size)
typedef struct 
{
  u16 id;
  u16 len;
  s32 val;
} EFCBC;
extern EFCBC *cacheSlots;
extern s32 D_8005987C;
extern u16 cacheSlotCount;
s32 func_8022FCBC(u32 size, u16 id)
{
  s32 i;
  s32 j;
  u8 ok;
  size += 0xFF;
  size >>= 8;
  i = 0;
  j = cacheSlotCount;
  D_8005987C = 0;
  if (j != 0)
  {
    do
    {
      i++;
    }
    while (i < j);
  }
  if (id & 0x8000)
  {
    for (i = cacheSlotCount - 1; i >= 0; i--)
    {
      if (cacheSlots[i].id == 0xFFFF)
      {
        ok = 1;
        for (j = 0; j < n; j++)
        {
          if (cacheSlots[i + j].id != 0xFFFF)
          {
            ok = 0;
          }
        }

        if (ok)
        {
          for (j = 0; j < n; j++)
          {
            cacheSlots[i + j].id = id;
            cacheSlots[i + j].len = size;
          }

          return cacheSlots[i].val;
        }
      }
    }

  }
  else
  {
    for (i = 0; i < cacheSlotCount; i++)
    {
      if (cacheSlots[i].id == 0xFFFF)
      {
        ok = 1;
        for (j = 0; j < n; j++)
        {
          if (cacheSlots[i + j].id != 0xFFFF)
          {
            ok = 0;
          }
        }

        if (ok)
        {
          for (j = 0; j < n; j++)
          {
            cacheSlots[i + j].id = id;
            cacheSlots[i + j].len = size;
          }

          return cacheSlots[i].val;
        }
      }
    }

  }
  return 0;
}

