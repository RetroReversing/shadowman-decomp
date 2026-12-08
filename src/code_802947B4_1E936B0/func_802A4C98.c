#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern void *D_80036B0C;
extern s32 D_80036CA8;
extern s32 D_80075568;
void *func_80296BC0(void *, s32, void *);
typedef struct { unsigned char pad[80]; float x; float y; } Obj;
volatile unsigned long long func_802A4C98(int arg0)
{
  void *temp_v0;
  f32 fx;
  f32 fy;
  if (arg0 == 1) goto case1;
  if (arg0 == 0) goto case0;
  if (arg0 == 2) goto case2;
  return;
case0:
  if (D_80036B0C != 0) return;
  temp_v0 = func_80296BC0(&D_80075568, 0, &D_80036CA8);
  fx = *((f32 *)0x2161BC);
  fy = *((f32 *)0x2161C0);
  D_80036B0C = temp_v0;
  *((s8 *)temp_v0 + 0x73) = 0;
  ((Obj *)temp_v0)->x = fx;
  ((Obj *)temp_v0)->y = fy;
  *((s32 *)((char *)D_80036B0C + 0xC)) = 0;
  return;
case1:
  if (D_80036B0C == 0) return;
  if (*((s8 *)D_80036B0C + 0x73) != 0) return;
  *((s8 *)D_80036B0C + 0x73) = arg0;
  return;
case2:
  if (D_80036B0C == 0) return;
  if (*((s8 *)D_80036B0C + 0x73) >= 2) return;
  *((s8 *)D_80036B0C + 0x73) = arg0;
}

