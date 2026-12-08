#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
f32 func_80236970(void *arg0, void *arg1, f32 arg2) {
 f32 x = *(f32*)((char*)arg0+0)-*(f32*)((char*)arg1+0);
 f32 y = *(f32*)((char*)arg0+4)-*(f32*)((char*)arg1+4);
 f32 z = *(f32*)((char*)arg0+8)-*(f32*)((char*)arg1+8);
 f32 r = x*x + y*y + z*z;
 if (r < arg2*arg2) return r;
 return 0.0f;
}

