extern s32 D_25F1E8;
extern s32 D_8002C11C;
extern s8 D_8002C1BC;
extern s32 levelSelectEntries;
extern s32 D_8004AE08;
extern s32 D_8004AE18;
extern s32 *D_80052778;
extern s32 currentLevel;
extern s32 D_80074C24;
extern s32 D_80074C28;
extern u32 D_80074C2C;
extern s8 D_80074C30;
extern s8 D_80074C31;
extern s8 levelSelectCol;
extern s8 levelSelectRow;
extern u8 levelSelectIndex;
extern s32 pendingLevel;
extern s32 gMenuState;
void func_8022B090(void);
void requestDmaSync(s32 *);
void flushFrameBufferCache(void);
s32 relocateBlob(s32 *, s32, s32);
u32 getBlobEntryWord(s32 *, s32);
void loadBlobChunk(s32, s32, s32 *, s32 *);
s32 gameFlagIsSet(s16);
inline static u8 inline_fn(u8 arg0)
{
  return arg0;
}

/* Sets up the level select screen: loads its blobs, marks unlocked levels, and finds the cursor cell. */
void initLevelSelect(void)
{
  s8 *var_s0;
  s8 *var_s1;
  u32 entryIndex;
  s32 one;
  struct Entry { u16 flagId; u8 unlocked; u8 key; u8 rest[24]; } *entries;
  func_8022B090();
  requestDmaSync(&gMenuState);
  D_8002C1BC = 1;
  D_80052778 = &D_25F1E8;
  flushFrameBufferCache();
  D_80074C24 = relocateBlob(&D_8004AE08, 5, D_8002C11C + 0x12E00);
  entryIndex = 0;
  one = 1;
  D_80074C30 = 0;
  D_80074C31 = 0;
  D_80074C2C = getBlobEntryWord(&D_8004AE08, 0x4D);
  D_80074C28 = D_80074C24 + ((getBlobEntryWord(&D_8004AE08, 5) >> 2) * 4);
  loadBlobChunk((entryIndex = 0, 0x4D), D_80074C28, &D_8004AE08, &D_8004AE18);
  loadBlobChunk(0x4C, D_8002C11C, &D_8004AE08, &D_8004AE18);
  var_s1 = (s8 *) (&pendingLevel);
  var_s0 = (s8 *) (&levelSelectEntries);
  init_entry:
  if (gameFlagIsSet(*((s16 *) var_s0)) != 0)
  {
    var_s0[2] = one;
  }
  else
    if ((*((u8 *) (var_s1 + 0x8D))) == 0)
  {
    var_s0[2] = one;
  }
  else
  {
    var_s0[2] = 0;
  }

  next_entry:
  entryIndex++;

  var_s0 += 0x1C;
  if (entryIndex < 0x11U)
  {
    goto init_entry;
  }
  if (currentLevel != 0x15)
  {
    levelSelectIndex = *((u8 *) (((s8 *) (&currentLevel)) + 3));
    if (levelSelectIndex >= 0x10U)
    {
      levelSelectIndex = (*((u8 *) (((s8 *) (&currentLevel)) + 3))) - 0x10;
    }
  }
  else
  {
    levelSelectIndex = 0;
  }
  entries = (struct Entry *) &levelSelectEntries;
  entryIndex = 0;
  while (1)
  {
    if (entries[entryIndex].key == levelSelectIndex)
    {
      levelSelectIndex = entryIndex;
      break;
    }
    entryIndex++;
    if (entryIndex >= 0x11U)
    {
      break;
    }
  }

  levelSelectCol = inline_fn(levelSelectIndex) & 3;
  levelSelectRow = (s8) (((u8) levelSelectIndex) >> 2);
}
