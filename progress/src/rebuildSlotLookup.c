u16 *allocZeroed();
s32 freeSlotById();
s32 memcpy();
typedef struct
{
  s32 w[2];
} __repair_words2;

/* Rebuilds the lookup tables of a slot from a freshly loaded block dst. The old entries
   are remapped to their new indices, the old tables are freed, and dst's table replaces them. */
void rebuildSlotLookup(void *src, void *dst)
{
  s32 entryOff;
  s32 i;
  s32 j;
  s32 matchIndex;
  u16 *remapTable;
  u16 *newTable;
  char *scan;
  char *scan2;
  char *entryA;
  char *entryB;
  u16 srcCount;
  u16 srcCount2;
  if ((*((u16 *) (((s8 *) src) + 4))) != 0)
  {
    memcpy(*((u16 **) (((s8 *) dst) + 0x18)), *((u16 **) (((s8 *) src) + 0x14)), (*((u16 *) (((s8 *) dst) + 0x32))) * 6);
    remapTable = allocZeroed((*((u16 *) (((s8 *) dst) + 0x32))) * 8, 2, 0);
    memcpy(remapTable, *((u16 **) (((s8 *) dst) + 0x28)), (*((u16 *) (((s8 *) dst) + 0x32))) * 8);
    i = 0;
    if ((*((u16 *) (((s8 *) dst) + 0x32))) != 0)
    {
      entryOff = 0 * 8;
      do
      {
        ((__repair_words2 *) (*((u16 **) (((s8 *) dst) + 0x28))))[i] = *((__repair_words2 *) (((s8 *) ((void *) ((((*(u16 **) (((s8 *) src) + 0x10))[i]) * 8) + ((s32) remapTable)))) + 0x0));
        i += 1;
        entryOff = i * 8;
      }
      while (i < ((s32) (*((u16 *) (((s8 *) dst) + 0x32)))));
    }
    entryA = *((u16 **) (((s8 *) dst) + 0x20));
    j = 0;
    if ((*((u16 *) (((s8 *) dst) + 0x36))) != 0)
    {
      entryB = (void *) (4 + ((s32) entryA));
      do
      {
        matchIndex = 0;
        srcCount = *((u16 *) (((s8 *) src) + 4));
        if (srcCount != 0)
        {
          u16 key = *((u16 *) entryA);
          scan = *((u16 **) (((s8 *) src) + 0x10));
          loop_8:
          if ((*((u16 *) scan)) != key)
          {
            matchIndex += 1;
            scan += 2;
            if (matchIndex < ((s32) srcCount))
            {
              goto loop_8;
            }
          }

        }
        *((u16 *) entryA) = (u16) matchIndex;
        matchIndex = 0;
        srcCount2 = *((u16 *) (((s8 *) src) + 4));
        if (srcCount2 != 0)
        {
          u16 key = *((u16 *) entryB);
          scan2 = *((u16 **) (((s8 *) src) + 0x10));
          loop_12:
          if ((*((u16 *) scan2)) != key)
          {
            matchIndex += 1;
            scan2 += 2;
            if (matchIndex < ((s32) srcCount2))
            {
              goto loop_12;
            }
          }

        }
        j += 1;
        *((u16 *) entryB) = (u16) matchIndex;
        entryB += 6;
        entryA += 6;
      }
      while (j < ((s32) (*((u16 *) (((s8 *) dst) + 0x36)))));
    }
    freeSlotById(remapTable, j);
    freeSlotById(*((u16 **) (((s8 *) src) + 0x14)));
    freeSlotById(*((u16 **) (((s8 *) src) + 0x10)));
    newTable = *((u16 **) (((s8 *) dst) + 0x18));
    *((u16 **) (((s8 *) src) + 0x10)) = NULL;
    *((u16 *) (((s8 *) src) + 4)) = 0U;
    *((u16 **) (((s8 *) src) + 0x14)) = newTable;
    *((s16 *) (((s8 *) dst) + 0x3C)) = 0xB;
  }
}
