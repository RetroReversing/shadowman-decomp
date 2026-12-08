#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 m[4][4]; } Mtx;
static __inline__ void identF(float mf[4][4]) {
  int i, j;
  f32 one;
  i = 0;
  one = *(f32 *)0x102450;
  for (; i < 4; i++) {
    for (j = 0; j < 4; j++) {
      if (i == j) mf[i][j] = one; else mf[i][j] = 0.0f;
    }
  }
}
static __inline__ void f2l(float mf[4][4], Mtx *m) {
  int i, j, e1, e2;
  int *ai, *af;
  f32 scale;
  ai = (int *)&m->m[0][0];
  af = (int *)&m->m[2][0];
  i = 0;
  scale = *(f32 *)0x102454;
  for (; i < 4; i++) {
    for (j = 0; j < 2; j++) {
      e1 = (long)(mf[i][j*2] * scale);
      e2 = (long)(mf[i][j*2+1] * scale);
      *(ai++) = (e1 & 0xffff0000) | ((e2 >> 16) & 0xffff);
      *(af++) = ((e1 << 16) & 0xffff0000) | (e2 & 0xffff);
    }
  }
}
void func_80113520(Mtx *m){float mf[4][4];identF(mf);f2l(mf,m);}

