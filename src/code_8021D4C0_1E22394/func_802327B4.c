#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 a,b,c,d; f32 *p[6]; } __repair_item;
extern f32 D_8005E6D0,D_8005E6D4,D_8005E6D8,D_8005E6DC,D_8005E6E0,D_8005E6E4;
extern __repair_item D_8005E910[];
s32 func_802327B4(s16 *arg0, s32 arg1) {
  s32 mask=0, i=0;
  f32 zero=0.0f;
  D_8005E6D0=(f32)arg0[0];
  D_8005E6DC=(f32)arg0[1];
  D_8005E6D4=(f32)arg0[2];
  D_8005E6E0=(f32)arg0[3];
  D_8005E6D8=(f32)arg0[4];
  D_8005E6E4=(f32)arg0[5];
  for (; i<4; i++) {
    __repair_item *p=&D_8005E910[i];
    if ((arg1 >> i)&1) {
      f32 a=p->a,b=p->b,c=p->c,d=p->d;
      f32 v=(*p->p[0])*a + (*p->p[1])*b + (*p->p[2])*c - d;
      if (v>zero) return -1;
      v=(*p->p[3])*a + (*p->p[4])*b + (*p->p[5])*c - d;
      if (v>zero) mask |= 1<<i;
    }
  }
  return mask;
}

