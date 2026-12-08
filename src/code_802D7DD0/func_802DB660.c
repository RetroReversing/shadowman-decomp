#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
extern s32 D_8007E080[];
extern s32 D_8007E280[];
extern f32 D_8007E480[];
typedef struct { f32 v; } Field_f32;
typedef struct { s32 v; } Field_s32;
void func_802DB660(void) {
 u32 row,col; s32 off; f32 result,out,lim,add,scale; f64 two32,d;
 f32 *dst;
 for(row=0;row<4;row++) {
  two32=*(f64*)0x2D7D60;
  lim=*(f32*)0x2D7D68;
  add=*(f32*)0x2D7D6C;
  scale=*(f32*)0x2D7D70;
  for(col=0;col<32;col++) {
   off = (col<<2); off += (row<<7);
   (((Field_s32 *) ((u8*)D_8007E080+off))->v)=0;
   (((Field_f32 *) ((u8*)D_8007E280+off))->v)=func_8022EC3C(*(f32*)0x2D7D74);
   result=func_8022EBE8(*(f32*)0x2D7D78);
   dst = (f32 *)((u8*)D_8007E480+off);
   *dst = result;
   if(result<0) {
    d=(f64)(s32)row;if((s32)row<0)d+=two32;
    if(lim<(f32)d) {
     d=(f64)(s32)row;if((s32)row<0)d+=two32;out=result-add;
    } else {
     d=(f64)(s32)row;if((s32)row<0)d+=two32;out=result-((f32)d*scale);
    }
   } else {
    d=(f64)(s32)row;if((s32)row<0)d+=two32;
    if(lim<(f32)d) {
     d=(f64)(s32)row;if((s32)row<0)d+=two32;out=result+add;
    } else {
     d=(f64)(s32)row;if((s32)row<0)d+=two32;out=result+((f32)d*scale);
    }
   }
   *dst = out;
  }
 }
}

