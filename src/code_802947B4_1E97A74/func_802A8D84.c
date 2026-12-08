#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s32 func_8021E990(f32,f32,s32,s32);
s32 func_80296738(s32);
extern s32 D_8002C1B0;
extern s32 D_800619F0;
void func_802A8D84(void *arg0) {
 f32 temp_fv0,temp_fv0f;
 s32 temp_v0,var_v1;
 s32 *p,*temp;
 f32 temp2;
 struct { f32 f0,f1; s32 b0,b1,b2,b3,entry; } local;
 temp=(s32 *)((s8 *)arg0+0x40);
 temp_v0=func_80296738(*temp);
 p=&D_8002C1B0; *p=temp_v0;
 if(temp_v0!=0) {
  local.f0=*(f32 *)((s8 *)arg0+0x20);
  local.f1=*(f32 *)0x2163C0;
  local.b0=*(u8 *)((s8 *)&D_800619F0);
  local.b1=*(u8 *)((s8 *)&D_800619F0+1);
  local.b2=*(u8 *)((s8 *)&D_800619F0+2);
  local.b3=*(u8 *)((s8 *)&D_800619F0+3);
  temp2=*(f32 *)((s8 *)arg0+0x34);
  {
   s32 *q;
   temp_fv0 = temp2;
   temp_fv0f = *(f32 *)0x2163C4;
   q = p;
   if (!(temp_fv0f <= temp_fv0)) {
    var_v1 = (s32)temp_fv0;
   } else {
    temp_fv0 -= temp_fv0f;
    var_v1 = (s32)temp_fv0;
    var_v1 |= 0x80000000;
   }
   local.entry = *q + (var_v1 * 0x10);
  }
  func_8021E990(*(f32 *)((s8 *)arg0+0x54),*(f32 *)((s8 *)arg0+0x58),*(s32 *)((s8 *)arg0+0x5C),*(s32 *)((s8 *)arg0+0x20));
 }
}

