typedef struct 
{
  u8 pad[0x60];
  s32 unk60;
} Obj;
s32 readPfsBlockSum(Obj *, u8, u16 *, s32);
struct __rows_table_2
{
  struct 
  {
    u16 m0;
  } e[1];
};
/* Walks one controller-pak file's block chain in the table, marking each block as used and reading its data sums. Returns nonzero on a read error or when the block index is out of range. */ s32 walkPfsBlockChain(Obj *obj, u16 *table_in, u8 index, u16 *arg3, u8 arg4, u16 *out, s32 mark)
{
  
  u16 entryValue;
  s32 blockLimit;
  s32 result;
  s32 mode;
  u16 prevBlock;
  u16 *entryPtr;
  entryPtr = (u16 *) (((u32) table_in) + (index * 2));
  entryValue = *entryPtr;
  if (entryValue != 1)
  {
    blockLimit = 1;
    if (!(entryValue >> 8))
    {
      blockLimit = obj->unk60;
    }
  }
  else
  {
    blockLimit = 1;
    if (!arg4)
    {
      blockLimit = obj->unk60;
    }
  }
  if (((entryValue & 0xFF) < blockLimit) && (entryValue != 1))
  {
    return 3;
  }
  *out = entryValue;
  if (mark == 1)
  {
    ((struct __rows_table_2 *) table_in)->e[index].m0 = 3;
  }
  mode = arg4;
  result = readPfsBlockSum(obj, index, arg3, mode);
  if (result != 0)
  {
    return result;
  }
  if (entryValue != 1)
  {
    if (entryValue >= obj->unk60)
    {
      do
      {
        prevBlock = entryValue;
        entryValue = ((struct __rows_table_2 *) table_in)->e[(u8) prevBlock].m0;
        ((struct __rows_table_2 *) table_in)->e[(u8) prevBlock].m0 = 3;
        result = readPfsBlockSum(obj, (u8) prevBlock, arg3, mode);
        if (result != 0)
        {
          return result;
        }
      }
      while (((entryValue >> 8) == mode) && (entryValue >= obj->unk60));
      if ((entryValue >= obj->unk60) && ((entryValue >> 8) == mode))
      {
        ((struct __rows_table_2 *) table_in)->e[entryValue & 0xFF].m0 = 3;
      }
    }
    *out = entryValue;
  }
  return 0;
}
