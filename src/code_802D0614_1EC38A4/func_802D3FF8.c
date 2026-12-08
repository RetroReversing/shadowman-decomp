#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 x[6]; } E;
extern struct { E tbl[2]; u8 pad0[0x1F4 - 0x30]; f32 a; f32 b; f32 c; u8 pad1[0x0C]; f32 d; f32 e; f32 f; } D_8007BF58;
extern s32 D_80030C74;
char *func_802D3FF8(char *arg0)
{
  E *base = D_8007BF58.tbl;
  f32 *p = (f32 *)&base[((s32 *)arg0)[1]];
  D_8007BF58.a = p[2];
  D_8007BF58.b = p[3];
  D_8007BF58.c = p[4];
  D_8007BF58.d = p[5];
  D_8007BF58.e = p[6];
  D_80030C74 = 2;
  D_8007BF58.f = p[7];
  return arg0 + 8;
}

