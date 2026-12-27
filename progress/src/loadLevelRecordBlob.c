s16 *allocZeroedBlock(s32, s32, s32);
s32 loadBlobChunk(s32, void *, s32, s32 *);
s32 getBlobEntrySize(s32, s32);
s32 releaseCacheSlotsByOwner(void *);
s32 releaseStaleCacheEntries(void);
s32 flushCacheEntries(s32);
void *allocCacheBlock(s32);
s32 initLoadedObjects(s32, void *);
s32 loadPointStateFile(s32, s32, s32);
void debugPrintf(s32 *, s32, s32);
extern s32 D_20DC40;
extern s32 gBlobSource;
/* Loads a level's record blob from the cache: checks its "Ersc01" header, builds each 0x24-byte record's optional index list, then loads the point-state file. Returns 1 on success, 0 otherwise. */ /* Loads a level's record blob from the cache: checks its "Escs01" header, builds each 0x24-byte record's optional index list, then loads the point-state file. Returns 1 on success, 0 otherwise. */ s32 loadLevelRecordBlob(s32 blobIndex, s32 entryId)
{
  int recordCount;
  s32 i;
  s32 j;
  u16 *cursor;
  s16 *list;
  u8 *rec;
  void *blobStart;
  if (entryId == (-1)) goto fail;
  if (blobIndex == 0) return 0;
  releaseStaleCacheEntries();
  flushCacheEntries(0);
  cursor = allocCacheBlock(getBlobEntrySize(blobIndex, entryId));
  loadBlobChunk(entryId, cursor, blobIndex, &gBlobSource);
  blobStart = cursor;
  if ((s16)cursor[0] != 0x4572) goto fail;
  if ((s16)cursor[1] != 0x7363) return 0;
  {
    s32 magic = ((s16 *)cursor)[2];
    cursor += 3;
    if (magic == 0x3031) goto valid;
  }
fail:
  return 0;
valid:
  recordCount = (s16)*cursor++;
  for (i = 0; i < recordCount; i++)
  {
    if ((i & 4) != 0)
      debugPrintf(&D_20DC40, i, recordCount);
    rec = (u8 *)cursor - 4;
    cursor = (u16 *)((u8 *)cursor + 0x24);
    if (*(s16 *)(rec + 0x26) != 0)
    {
      list = allocZeroedBlock((*(s16 *)(rec + 0x26) + 1) * 2, 2, 0);
      *(s16 **)rec = list;
      for (j = 0; j < *(s16 *)(rec + 0x26); j++)
        *list++ = *cursor++;
      *list = -1;
      if ((*(u16 *)(rec + 0x26) & 1) != 0)
        cursor++;
    }
    else
    {
      *(u16 **)rec = 0;
    }
    initLoadedObjects(1, rec);
  }
  releaseCacheSlotsByOwner(blobStart);
  loadPointStateFile(blobIndex, entryId, (u8 *)cursor - (u8 *)blobStart);
  flushCacheEntries(1);
  return 1;
}

