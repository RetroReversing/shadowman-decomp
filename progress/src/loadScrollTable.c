extern void *allocAndLoadBlobEntry(void *, s16);
extern char D_8004ADF8;
/* Loads a scroll table blob and turns the 0xDF file-relative offsets stored at +0xE4 in each 8-byte entry into pointers within the table. */ u8 *loadScrollTable(s16 entryId)
{
  u8 *entry;
  u32 i;
  u8 *table;
 table = allocAndLoadBlobEntry(&D_8004ADF8, entryId);
  i = 0;
  entry = table;
  loop_goto_1:
  {
    u32 *offsetField = (u32 *) (entry + 0xE4);
    u32 offset = *offsetField;
    i++;
    if (offset != 0)
    {
      *offsetField = offset + ((u32) table);
    }
    entry += 8;
  }
  if ((unsigned long long) (i < 0xDF))
  {
      goto loop_goto_1;
  }
  return table;
}
