#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 w[3]; } Words3;
void *func_80296BC0(s32, s32, void *);
extern char D_80036C60[];
void *func_8029ACC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Words3 *arg4, Words3 *arg5, f32 arg6, f32 arg7)
{
  Words3 *temp_v0;
  temp_v0 = func_80296BC0(arg2, arg3, D_80036C60);
  if (temp_v0 != NULL)
  {
    *(s32 *)((char *) temp_v0 + 0x6C) = arg0;
    *(Words3 *)((char *) temp_v0 + 0x24) = *arg4;
    *(Words3 *)((char *) temp_v0 + 0x30) = *arg5;
    *(f32 *)((char *) temp_v0 + 0x4C) = arg6;
    *(f32 *)((char *) temp_v0 + 0x50) = arg7;
    *(f32 *)((char *) temp_v0 + 0x54) = arg7;
    *(s8 *)((char *) temp_v0 + 0x73) = 0;
    *(s32 *)((char *) temp_v0 + 0x58) = 0;
  }
  return temp_v0;
}

