#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80109918(); f32 func_8022EC3C(f32); s32 func_80296698(); void *func_80296BC0(); extern char D_80036D38[];
typedef struct { unsigned char p0[12]; float C; unsigned char p10[20]; float f24,f28,f2c; unsigned char p30[20]; int f44; unsigned char p48[4]; float f4c,f50,f54,f58,f5c; unsigned char p60[19]; signed char f73;} R;
static const f32 zero_value=0.0f; void *func_8029EB04(s32 arg0,f32 arg1){f32 x; void *p; p=func_80296BC0(arg0,0,D_80036D38); if(p){f32 y;f32 z; x=*(f32*)0x215DB0;y=*(f32*)0x215DB4;z=0.0f;((R*)p)->f73=0;((R*)p)->f4c=arg1;((R*)p)->f54=x;((R*)p)->C=x;((R*)p)->f50=y;((R*)p)->f2c=z;((R*)p)->f28=z;((R*)p)->f24=z;((R*)p)->f58=func_8022EC3C((f32)(func_80296698(0x1d)-1));((R*)p)->f44=func_80109918(p,0xff,0x104);((R*)p)->f5c=*(f32*)0x215DB8;}return p;}

