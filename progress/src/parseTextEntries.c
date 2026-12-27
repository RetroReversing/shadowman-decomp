typedef struct 
{
  u8 unk0[0x14];
} S80045930;
typedef struct 
{
  u8 unk0[0xC];
  S80045930 *unkC;
  u8 *unk10;
  s32 unk14;
} S8007D100;
typedef struct 
{
  s32 unk0;
  u8 *unk4;
} S80045C80;
s32 isSpaceChar(u8);
u8 toUpperAscii(u8);
void scanFormatted(u8 *, void *, void *);
u8 findActiveEffectRequest(u8);
extern u8 D_21B198[];
extern S80045930 effectRequestSlots[];
extern S80045C80 gSpeechVariableTable[];
extern S8007D100 D_8007D100[];
inline static int inline_fn(int arg0, int arg1, u8 arg2)
{
  return ((arg0 * 10) - arg1) + arg2;
}

/* Parses the text entries for one table: for each '<' record it fills in the entry's start, length and kind from the text. */ void parseTextEntries(s32 arg0)
{
  u8 *cursor;
  u8 entryKind;
  s32 entryIndex;
  u8 tag;
  cursor = gSpeechVariableTable[arg0].unk4;
  do
  {
    if (cursor != 0)
    {
      while ((*cursor) != '<')
      {
        tag = cursor[5];
        entryIndex = inline_fn(tag - '0', '0', cursor[6]);
        tag = cursor[7];
        scanFormatted(cursor, D_21B198, &D_8007D100[entryIndex]);
        while (isSpaceChar(*cursor) == 0)
        {
          cursor++;
        }

        while (((isSpaceChar(*cursor) != 0) && ((*cursor) != 0xD)) && ((*cursor) != 0))
        {
          cursor++;
        }

        entryKind = findActiveEffectRequest(toUpperAscii(tag));
        D_8007D100[entryIndex].unk10 = cursor;
        D_8007D100[entryIndex].unk14 = 0;
        while (((*cursor) != 0xD) && ((*cursor) != 0))
        {
          D_8007D100[entryIndex].unk14++;
          cursor++;
        }

        D_8007D100[entryIndex].unkC = &effectRequestSlots[entryKind];
        while (isSpaceChar(*cursor) != 0)
        {
          cursor++;
        }

      }

    }
  }
  while (0);
}

