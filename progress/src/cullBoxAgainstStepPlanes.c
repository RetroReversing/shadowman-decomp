typedef struct { f32 a,b,c,d; f32 *p[6]; } __repair_item;
extern f32 D_8005E6D0,D_8005E6D4,D_8005E6D8,D_8005E6DC,D_8005E6E0,D_8005E6E4;
extern __repair_item stepFacePlanes[];

/* Loads a six-short box into the box globals, then tests it against each plane in activeMask; returns -1 if the box is wholly outside any plane, otherwise the mask of planes it crosses. */
s32 cullBoxAgainstStepPlanes(s16 *box, s32 activeMask) {
  s32 outsideMask=0, planeIndex=0;
  f32 zero=0.0f;
  D_8005E6D0=(f32)box[0];
  D_8005E6DC=(f32)box[1];
  D_8005E6D4=(f32)box[2];
  D_8005E6E0=(f32)box[3];
  D_8005E6D8=(f32)box[4];
  D_8005E6E4=(f32)box[5];
  for (; planeIndex<4; planeIndex++) {
    __repair_item *plane=&stepFacePlanes[planeIndex];
    if ((activeMask >> planeIndex)&1) {
      f32 nx=plane->a,ny=plane->b,nz=plane->c,dist=plane->d;
      f32 v=(*plane->p[0])*nx + (*plane->p[1])*ny + (*plane->p[2])*nz - dist;
      if (v>zero) return -1;
      v=(*plane->p[3])*nx + (*plane->p[4])*ny + (*plane->p[5])*nz - dist;
      if (v>zero) outsideMask |= 1<<planeIndex;
    }
  }
  return outsideMask;
}
