#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef long Mtx_t[4][4]; typedef union { Mtx_t m; long long force_structure_alignment; } Mtx;
void func_8011365C(float mf[4][4], Mtx *m) {
    int i, j, e1, e2;
    int *ai, *af;
    float scale;
    ai = (int *)&m->m[0][0]; af = (int *)&m->m[2][0];
    i = 0;
    scale = *(float *)0x0010245C;
    for (; i<4; i++) {
      for (j=0; j<2; j++) {
        float a = mf[i][j*2];
        float b = mf[i][j*2+1];
        e1=(long)(a*scale); e2=(long)(b*scale);
        *(ai++)=(e1&0xffff0000)|((e2>>16)&0xffff);
        *(af++)=((e1<<16)&0xffff0000)|(e2&0xffff);
      }
    }
}

