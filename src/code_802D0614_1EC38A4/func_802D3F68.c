#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x,y,z; } V3;
typedef struct { u8 pad[0xC]; V3 a; f32 f18,f1c,f20; V3 pos; } O;
typedef struct { s32 p0,p1; O *o; s32 p3,p4; } T;
typedef struct { s32 a,idx; V3 pos; f32 f14,f18,f1c; } A;
extern T D_80045930[]; extern O D_80075568; extern V3 D_8007BDB8;
A *func_802D3F68(A *arg0_in_in) {
 A *arg0_in;
 A *arg0;
 O *o;
 o=D_80045930[arg0_in_in->idx].o;
 arg0_in=arg0_in_in;
 arg0_in_in=0;
 arg0=arg0_in;
 o->pos.x=arg0->pos.x; o->pos.y=arg0->pos.y; o->pos.z=arg0->pos.z;
 if(o==&D_80075568) D_8007BDB8=o->pos;
 o->f18=arg0->f14; o->f1c=arg0->f18; o->f20=arg0->f1c;
 o->a.x=0; o->a.y=0; o->a.z=0;
 return arg0+1;
}

