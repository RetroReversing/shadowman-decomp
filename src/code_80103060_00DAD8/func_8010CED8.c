#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
void func_8010B470(f32); void func_8010BD70(void*,u16); f32 func_80236880(void*,M2C_UNK*); void func_8023A0DC(f32,f32,s32,void*,void*);
extern M2C_UNK D_80052770; extern void *D_8006A4FC; extern M2C_UNK D_8007558C; extern void *D_8007AFF8;
typedef struct { u8 pad_0[0xC]; f32 fC; f32 f10; f32 f14; u8 pad_18[0x4]; f32 f1C; } PtrRec_D_8006A4FC;
void func_8010CED8(void *arg0,void *arg1,s32 arg2) {
 f32 sp[3]; f32 temp_fs0,temp_fv0f,temp_fv1,var_fa0,var_fv0; s16 temp_v1; u8 temp_v0; void *temp_a0,*temp_v0_2;
 switch(arg2) {
 case 3:
  ((PtrRec_D_8006A4FC *) D_8006A4FC)->f1C=func_80236880((char*)D_8006A4FC+0x24,&D_8007558C);
  M2C_FIELD(arg0,s8*,0x10)=1; return;
 case 0:
  var_fa0=M2C_FIELD(arg1,f32*,0x1C)**(f32*)0x101FF8*(f32)M2C_FIELD(arg1,u8*,0x4B);
  temp_v0=M2C_FIELD(arg1,u8*,0x4A); var_fv0=(f32)temp_v0;
  if((var_fv0<var_fa0)||(var_fv0=(f32)-(s32)temp_v0,var_fa0<var_fv0)) var_fa0=var_fv0;
  func_8010B470(var_fa0);
  if(fabs((f64)M2C_FIELD(arg1,f32*,0x1C)) < (f64)M2C_FIELD(arg1,u8*,0x4C)) { M2C_FIELD(arg0,s8*,0x10)=1; return; }
  func_8010BD70(arg1,M2C_FIELD(M2C_FIELD(arg1,void**,0x68),u16*,4));
  temp_a0=M2C_FIELD(D_8007AFF8,void**,0x10C); temp_v1=M2C_FIELD(temp_a0,s16*,4);
  if(temp_v1==M2C_FIELD(M2C_FIELD(arg1,void**,0x68),u16*,4)) {
   temp_v0_2=(char*)(temp_v1*0x38)+M2C_FIELD(temp_a0,s32*,0x30); temp_fs0=M2C_FIELD(temp_v0_2,f32*,0x24);
   func_8023A0DC(M2C_FIELD(temp_v0_2,f32*,0xC),M2C_FIELD(temp_v0_2,f32*,0x10),M2C_FIELD(temp_v0_2,s32*,0x14),sp,(char*)D_8006A4FC+0x34);
   temp_fv1=(f32)M2C_FIELD(&D_80052770,s32*,4);
   ((PtrRec_D_8006A4FC *) D_8006A4FC)->fC+=-sp[0]*temp_fv1;
   ((PtrRec_D_8006A4FC *) D_8006A4FC)->f10+=-sp[1]*temp_fv1;
   ((PtrRec_D_8006A4FC *) D_8006A4FC)->f14+=-sp[2]*temp_fv1;
   ((PtrRec_D_8006A4FC *) D_8006A4FC)->fC*=temp_fs0;
   temp_fv0f=((PtrRec_D_8006A4FC *) D_8006A4FC)->f14;
 ((PtrRec_D_8006A4FC *) D_8006A4FC)->f14=temp_fv0f*temp_fs0;
   if(M2C_FIELD(M2C_FIELD(D_8007AFF8,void**,0x10C),u16*,0x1C)&0x20) ((PtrRec_D_8006A4FC *) D_8006A4FC)->f10*=temp_fs0;
  }
  return;
 }
}

