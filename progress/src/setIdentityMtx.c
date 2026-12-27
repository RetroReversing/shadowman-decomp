typedef struct { s32 m[4][4]; } Mtx;

/* Fills a 4x4 float matrix with the identity. */
static __inline__ void setIdentityFloatMtx(float mf[4][4]) {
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

/* Converts a float matrix to N64 fixed-point Mtx format (16.16 integer and fraction halves). */
static __inline__ void floatMtxToFixed(float mf[4][4], Mtx *m) {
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

/* Sets an N64 display matrix to the identity. */
void setIdentityMtx(Mtx *m) {
    float mf[4][4];
    setIdentityFloatMtx(mf);
    floatMtxToFixed(mf, m);
}
