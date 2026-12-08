#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 func_80109318(M2C_UNK, void *, s32);
M2C_UNK func_80109A78(s32);
extern s32 D_8002D4B4;
extern s32 D_8002DDA8;
extern f32 D_80074BC0;
typedef struct { unsigned char pad_0[40]; float field_28; unsigned char pad_2C[64]; void * field_6C; unsigned char pad_70[10]; short field_7A; } __repair_record_temp_s0;
typedef struct { int field_0; float field_4; float field_8; } __repair_record_temp_s1;
void func_802543C4(void *arg0) {
 f32 temp_fv0,temp_fv0_2,temp_fv0f,temp_fv0f_2,temp_fv0f_3,temp_fv1;
 s32 temp_v1; void *temp_s0,*temp_s1;
 temp_s0=M2C_FIELD(arg0,void **,8); temp_s1=((__repair_record_temp_s0*)temp_s0)->field_6C; temp_v1=((__repair_record_temp_s1*)temp_s1)->field_0;
 switch((u32)temp_v1) {
 case 0: {
   f32 c = *(f32*)0x203408;
   s32 *p = &D_8002DDA8;
   ((__repair_record_temp_s1*)temp_s1)->field_4=(f32)((__repair_record_temp_s0*)temp_s0)->field_28;
   *p = -1;
   ((__repair_record_temp_s1*)temp_s1)->field_8=(f32)(((__repair_record_temp_s0*)temp_s0)->field_28+c);
   ((__repair_record_temp_s1*)temp_s1)->field_0=1;
   return;
 }
 case 1: { s32 var_v0; temp_fv1=((__repair_record_temp_s0*)temp_s0)->field_28;
 if (((__repair_record_temp_s1*)temp_s1)->field_4<temp_fv1) { temp_fv0=temp_fv1-(D_80074BC0**(f32*)0x20340C); ((__repair_record_temp_s0*)temp_s0)->field_28=temp_fv0; temp_fv0f=((__repair_record_temp_s1*)temp_s1)->field_4; if(temp_fv0<temp_fv0f)((__repair_record_temp_s0*)temp_s0)->field_28=temp_fv0f;
 } else if(D_8002DDA8!=-1){func_80109A78(D_8002DDA8);D_8002DDA8=-1;func_80109318(0x1BB,temp_s0+0x24,0);}
 if (((__repair_record_temp_s0*)temp_s0)->field_7A==3){((__repair_record_temp_s0*)temp_s0)->field_7A=0; var_v0=2; if(D_8002D4B4==1){((__repair_record_temp_s1*)temp_s1)->field_0=var_v0;D_8002DDA8=func_80109318(0x1BA,temp_s0+0x24,1);}} return; }
 case 2: { s32 var_v0; temp_fv0f_2=((__repair_record_temp_s0*)temp_s0)->field_28;
 if(temp_fv0f_2<((__repair_record_temp_s1*)temp_s1)->field_8){temp_fv0_2=temp_fv0f_2+D_80074BC0;((__repair_record_temp_s0*)temp_s0)->field_28=temp_fv0_2;temp_fv0f_3=((__repair_record_temp_s1*)temp_s1)->field_8;if(temp_fv0f_3<temp_fv0_2)((__repair_record_temp_s0*)temp_s0)->field_28=temp_fv0f_3;
 } else if(D_8002DDA8!=-1){func_80109A78(D_8002DDA8);D_8002DDA8=-1;func_80109318(0x1BB,temp_s0+0x24,0);}
 if (((__repair_record_temp_s0*)temp_s0)->field_7A==3){((__repair_record_temp_s0*)temp_s0)->field_7A=0;if(D_8002D4B4==0){var_v0=1;((__repair_record_temp_s1*)temp_s1)->field_0=var_v0;D_8002DDA8=func_80109318(0x1BA,temp_s0+0x24,1);}} break; }
 }
}

