#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 x,y,z; } Vec3;
void *func_80296BC0(s32, s32, void *);
void *func_80103878(s32, s32, s32);
extern s32 D_80036C30;
void *func_8029C7DC(s32 arg0, s32 arg1, Vec3 *arg2, s32 arg3, Vec3 *arg4, Vec3 *arg5, f32 arg6) {
 void *base; void *p;
 base=func_80296BC0(arg0,arg1,&D_80036C30);
 if (base != 0) {
  p=func_80103878(0x18,2,0);
  *((void **)((char*)base+0x44))=p;
  if (p != 0) {
   *((s32*)((char*)base+0x6C))=0x11;
   *((s8*)((char*)base+0x72))=0;
   *((Vec3*)((char*)base+0x24))=*arg2;
   *((s32*)((char*)base+0x58))=0;
   *((f32*)((char*)base+0x50))=arg6;
   *((f32*)((char*)base+0x54))=arg6;
   ((Vec3*)p)[0]=*arg4;
   ((Vec3*)p)[1]=*arg5;
  }
 }
 return base;
}

