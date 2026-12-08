#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern s32 D_80072C18;
extern void *D_80075560;
extern void *D_800755CC;
inline static int inline_fn(int arg0)
{
  return arg0;
}

void func_802BFAE8(f32 arg0_in)
{
  f32 arg0;
  char *var_a0;
  void *temp_a3;
  s32 var_a2;
  void **row_global;
  s32 temp;
  do
  {
    var_a2 = 0;
    row_global = &D_800755CC;
    arg0 = arg0_in;
    temp_a3 = (*((s32 *) (((char *) D_80075560) + 8))) + (D_80072C18 * 0xC);
  }
  while (0);
  {
    void *table;
    u32 start;
    char *rows;
    u32 offset;
    table = *row_global;
    start = *((u16 *) (((char *) temp_a3) + 8));
    do
    {
      rows = *((char **) (((char *) table) + 0x18));
    }
    while (0);
    offset = 3 * (start * 2);
    temp = (s32) (rows + offset);
    if (((*((u16 *) (((char *) temp_a3) + 4))) == 0) ^ 0)
    {
      return;
    }
    var_a0 = inline_fn(temp);
  }
  {
    void *var_v1;
 do { do { var_v1 = var_a0 + 4; } while (0); __repair_rows: { *((s16 *) var_a0) = (s16) ((s32) (((f32) (*((s16 *) var_a0))) * arg0)); var_a2 += 1; var_a0 += 6; *((s16 *) (((char *) var_v1) + (-2))) = (s16) ((s32) (((f32) (*((s16 *) (((char *) var_v1) + (-2))))) * arg0)); *((s16 *) (((char *) var_v1) + 0)) = (s16) ((s32) (((f32) (*((s16 *) (((char *) var_v1) + 0)))) * arg0)); var_v1 += 6; } if (var_a2 < ((s32) (*((u16 *) (((char *) temp_a3) + 4))))) { goto __repair_rows; } } while (0);
  }
}

