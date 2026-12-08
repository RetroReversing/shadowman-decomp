#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80113AD0(void); f32 func_8022EBE8(f32); void func_8029B14C(void*,f32*,f32,f32,s32); void func_802A6588(void*,void*); void func_802BA1E4(s32,void*,void*); void func_802AD584(void *arg0,s32 arg1,void *arg2){void *p; f32 x,a[3]; u32 i; if(arg1==1){p=*(void**)((char*)arg2+8);x=*(f32*)0x216670;func_802BA1E4(*(s32*)((char*)p+0x6c),p,arg0);for(i=0;i<32;i++){a[0]=func_8022EBE8(x);a[1]=func_8022EBE8(x);a[2]=func_8022EBE8(x);func_8029B14C((char*)arg0+0x54,a,0.95f,15.0f,(func_80113AD0()%2)+3);}}else if(arg1==2){func_802A6588(arg0,arg2);*(s32*)((char*)arg0+0x30)=0;}}

