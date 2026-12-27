s32 spawnListEntryFromObject(s32 *);
s32 func_80236594(s32, s16, s32 *);
extern s32 D_245E4C;
extern s32 D_2462B0;
extern s32 gLoadedEventCount;
extern s32 D_8002D484;
extern s32 D_8006A9D8;
extern s32 gEventRecordPool;
inline static int inline_fn(s32 arg0, s16 arg1)
{
  return !func_80236594(arg0, arg1, &D_245E4C);
}

inline static char *inline_fn2()
{
  return (char *) (&D_8006A9D8);
}

/* Checks both event ids against their tables, then for each loaded event record counts the entries that point at it, freeing records nobody references and storing the count. */
s32 updateEventRefCounts(s32 owner, s16 idA, s16 idB)
{
  s32 recordIndex;
  s32 entryIndex;
  s32 refCount;
  s32 ownerCopy;
  if ((idA == (-1)) || (idB == (-1)))
  {
    return 0;
  }
  ownerCopy = owner;
  if (!func_80236594(ownerCopy, idA, &D_2462B0))
  {
    return 0;
  }
  if (inline_fn(ownerCopy, idB))
  {
    return 0;
  }
  for (recordIndex = 0; recordIndex < gLoadedEventCount; recordIndex++)
  {
    s32 *record = (&gEventRecordPool) + (recordIndex * 23);
    refCount = 0;
 do { for (entryIndex = 0; entryIndex < D_8002D484; entryIndex++) { if ((*((s32 *) ((inline_fn2() + (entryIndex * 0x50)) + 0x10))) == ((&gEventRecordPool) + (recordIndex * 23))) { refCount++; } } if (refCount == 0) { spawnListEntryFromObject(record); } *((s32 *) (((char *) record) + 8)) = refCount; } while (0);
  }

  return 1;
}
