#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8 *)(expr)+(offset)))
#define M2C_BITWISE(type,expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
M2C_UNK func_80245614(void*); s32 func_80245684(void*); M2C_UNK func_8026E4CC(void*,M2C_UNK); extern s32 D_80074BB0;
typedef struct { unsigned char pad_0[20]; float field_14; unsigned char pad_18[98]; short field_7A; unsigned char pad_7C[12]; void * field_88; } __repair_record_obj;
s32 func_80245094(void *arg0) {
 s32 state=M2C_FIELD(arg0,s32*,8); void *obj,*child;
 switch((u32)state){
 case 0: case 2: break;
 case 1: if(func_80245684(arg0)!=0){
 obj=M2C_FIELD(arg0,void**,0xC);
 ((__repair_record_obj*)obj)->field_7A=(s16)state;
 if(D_80074BB0==6 && M2C_FIELD(((__repair_record_obj*)obj)->field_88,s16*,0x14)==0xE7)func_8026E4CC(obj,1);
 child=((__repair_record_obj*)obj)->field_88;
 if(child==0)goto block16;
 if(M2C_FIELD(child,s32*,0x18)==0x20000){
 if(((__repair_record_obj*)obj)->field_14==*(f32*)0x202928)M2C_FIELD(arg0,s32*,8)=4;
 else {M2C_FIELD(M2C_FIELD(arg0,void**,0x10),s32*,4)=0;M2C_FIELD(arg0,s32*,8)=0;}
 }else {block16:M2C_FIELD(arg0,s32*,8)=3;}
 } break;
 case 3:func_80245614(arg0);break;
 }
 return 1;
}

