#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void *func_801088D4();
volatile unsigned short func_80116EB0(void *, void *, s32);
extern s8 D_8001FDA4[];
extern s16 D_8004DF18;
extern s32 D_8004DF20;
extern s8 D_8004E050[];
void func_80107D8C(s32 arg0, s16 arg1, s32 arg2, s32 arg3)
{
  s16 var_v0;
  s8 *temp_v0;
  temp_v0 = func_801088D4();
  if (temp_v0 != NULL)
  {
    D_8004DF18 = arg1;
    if ((arg1 == (-1)) || (D_8001FDA4[arg1] == (-1)))
    {
      var_v0 = -1;
    }
    else
    {
      var_v0 = D_8001FDA4[arg1] + 0x75;
    }
    *((s16 *) (temp_v0 + 8)) = var_v0;
    *((s32 *) (temp_v0 + 0)) = 4;
    *((s32 *) (temp_v0 + 4)) = 5;
    *((s16 *) (temp_v0 + 0xA)) = arg3;
    *((s16 *) (temp_v0 + 0xE)) = arg2;
    *((s16 *) (temp_v0 + 0xC)) = arg0;
    D_8004E050[2] = (s8) arg1;
    *((s16 *) (D_8004E050 + 4)) = arg3;
    D_8004E050[3] = (s8) arg2;
    *((s16 *) (D_8004E050 + 6)) = arg0;
    func_80116EB0(&D_8004DF20, temp_v0, 1);
  }
}


