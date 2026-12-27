#define n ((u16) size)
typedef struct 
{
  u16 id;
  u16 len;
  s32 val;
} EFCBC;
extern EFCBC *gCacheSlots;
extern s32 cacheFailedSize;
extern u16 gCacheSlotCount;
/* Finds a run of free cache slots large enough for size (in 256-byte units), marks them with id and returns the first slot's value; searches from the top when id has 0x8000 set. */ s32 findCacheBlock(u32 size, u16 id)
{
  s32 i;
  s32 j;
  u8 fits;
  size += 0xFF;
  size >>= 8;
  i = 0;
  j = gCacheSlotCount;
  cacheFailedSize = 0;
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
    for (i = gCacheSlotCount - 1; i >= 0; i--)
    {
      if (gCacheSlots[i].id == 0xFFFF)
      {
        fits = 1;
        for (j = 0; j < n; j++)
        {
          if (gCacheSlots[i + j].id != 0xFFFF)
          {
            fits = 0;
          }
        }

        if (fits)
        {
          for (j = 0; j < n; j++)
          {
            gCacheSlots[i + j].id = id;
            gCacheSlots[i + j].len = size;
          }

          return gCacheSlots[i].val;
        }
      }
    }

  }
  else
  {
    for (i = 0; i < gCacheSlotCount; i++)
    {
      if (gCacheSlots[i].id == 0xFFFF)
      {
        fits = 1;
        for (j = 0; j < n; j++)
        {
          if (gCacheSlots[i + j].id != 0xFFFF)
          {
            fits = 0;
          }
        }

        if (fits)
        {
          for (j = 0; j < n; j++)
          {
            gCacheSlots[i + j].id = id;
            gCacheSlots[i + j].len = size;
          }

          return gCacheSlots[i].val;
        }
      }
    }

  }
  return 0;
}

