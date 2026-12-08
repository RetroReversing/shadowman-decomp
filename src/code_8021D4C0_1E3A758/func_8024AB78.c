#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef struct { s32 a, b, c; } Words3;
s32 func_80109318(); s32 func_80109918(void *, s32, s32); s32 func_8026E26C(s32); s32 func_8026E2F4(s32); extern s32 D_80074BB0;
void func_8024AB78(void *arg0) {
 s32 var_a2; s32 temp_v1; u16 temp_a0; void *temp_s1,*temp_s2,*temp_s3,*var_a0;
 temp_s1=(*(void**)((s8 *)arg0 + 8)); temp_s2=(*(void**)((s8 *)temp_s1 + 0x6C)); temp_v1=(*(s32*)((s8 *)temp_s2 + 0));
 if(temp_v1==0||temp_v1==2) { temp_s3=(*(void**)((s8 *)arg0 + 0xC));
  if(temp_v1==0) {
   (*(s32*)((s8 *)temp_s2 + 0x18))=0;
   (*(s32*)((s8 *)temp_s2 + 4))=(s32)(*(f32*)((s8 *)temp_s1 + 0x28));
   (*(s32*)((s8 *)temp_s2 + 8))=(s32)(*(f32*)((s8 *)temp_s1 + 0x2C));
   *(Words3 *)((s8 *)temp_s2 + 0xC) = *(Words3 *)((s8 *)temp_s1 + 0x24);
   if((*(s16*)((s8 *)arg0 + 0x14))==0x21F) { func_80109318(0x181,temp_s1+0x24,0); if(func_8026E2F4(0x2A)==0)func_8026E26C(0x2A); }
   temp_a0=(u16)(*(s16*)((s8 *)arg0 + 0x14));
   if ((u32)(temp_a0-0x12D)<2U) {
       func_80109318(0x19A,temp_s1+0x24,0); var_a0=temp_s1+0x24; var_a2=0x19B;
       (*(s32*)((s8 *)temp_s2 + 0x1C))=func_80109918(var_a0,0x7F,var_a2);
   } else {
       if((s16)temp_a0==0x164) { var_a0=temp_s1+0x24; var_a2=0xF4;
       (*(s32*)((s8 *)temp_s2 + 0x1C))=func_80109918(var_a0,0x7F,var_a2);
         } else if(D_80074BB0==0xE) func_80109318(-1,temp_s1+0x24,0);
   }
  }
  if((*(u8*)((s8 *)temp_s3 + 0x28))==1)func_80109318(-1,temp_s1+0x24,0);
  (*(s32*)((s8 *)temp_s2 + 0))=1;
 }
}

