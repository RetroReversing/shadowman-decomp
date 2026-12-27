extern s32 gStreamBufferIndex;
extern void *gStreamBuffers;
extern void *gStreamRowTable;
inline static int inline_fn(int arg0)
{
  return arg0;
}

/* Scales the x/y/z values of the current stream entry's rows by scale, starting at its first row. */ void scaleStreamRows(f32 scale)
{
  f32 arg0;
  char *rowPtr;
  void *entry;
  s32 rowIndex;
  void **row_global;
  s32 temp;
  do
  {
    rowIndex = 0;
    row_global = &gStreamRowTable;
    arg0 = scale;
    entry = (*((s32 *) (((char *) gStreamBuffers) + 8))) + (gStreamBufferIndex * 0xC);
  }
  while (0);
  {
    void *table;
    u32 start;
    char *rows;
    u32 offset;
    table = *row_global;
    start = *((u16 *) (((char *) entry) + 8));
    do
    {
      rows = *((char **) (((char *) table) + 0x18));
    }
    while (0);
    offset = 3 * (start * 2);
    temp = (s32) (rows + offset);
    if (((*((u16 *) (((char *) entry) + 4))) == 0) ^ 0)
    {
      return;
    }
    rowPtr = inline_fn(temp);
  }
  {
    void *var_v1;
 do { do { var_v1 = rowPtr + 4; } while (0); __repair_rows: { *((s16 *) rowPtr) = (s16) ((s32) (((f32) (*((s16 *) rowPtr))) * arg0)); rowIndex += 1; rowPtr += 6; *((s16 *) (((char *) var_v1) + (-2))) = (s16) ((s32) (((f32) (*((s16 *) (((char *) var_v1) + (-2))))) * arg0)); *((s16 *) (((char *) var_v1) + 0)) = (s16) ((s32) (((f32) (*((s16 *) (((char *) var_v1) + 0)))) * arg0)); var_v1 += 6; } if (rowIndex < ((s32) (*((u16 *) (((char *) entry) + 4))))) { goto __repair_rows; } } while (0);
  }
}
