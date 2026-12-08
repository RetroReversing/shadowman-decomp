/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr,type_ptr,offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr)+(offset)))->v)
#define M2C_BITWISE(type,expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits=(u32)(expr),*(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type,expr) ((type)(m2c_fbits=(expr),*(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
M2C_UNK func_80108AAC(M2C_UNK,M2C_UNK,M2C_UNK); s32 func_80108B30(); s32 func_80113AD0(); M2C_UNK func_8023DF7C(void *,s32,M2C_UNK,M2C_UNK,s32,s32); s32 func_802D3708(void);
extern s32 D_80032700; extern s32 D_800458F0; extern u16 D_80052776; extern void *D_8006A4FC; extern M2C_UNK D_80075568; extern M2C_UNK D_8007AFF8;
typedef struct { f32 f0; f32 f4; f32 f8; u8 pad_C[0x58]; M2C_UNK * f64; } PtrRec_D_8006A4FC;
void func_80282740(void) { M2C_UNK var_a0; f32 temp_fv0,temp_fv1,temp_fv1f,temp_fv1f_2; s32 temp_v1,temp_v1_2,var_v0;
temp_fv1f=M2C_FIELD(&D_80075568,f32 *,0)-((PtrRec_D_8006A4FC *)D_8006A4FC)->f0; temp_fv1=M2C_FIELD(&D_80075568,f32 *,4)-((PtrRec_D_8006A4FC *)D_8006A4FC)->f4; temp_fv0=M2C_FIELD(&D_80075568,f32 *,8)-((PtrRec_D_8006A4FC *)D_8006A4FC)->f8; temp_fv1f_2=(temp_fv1f*temp_fv1f)+(temp_fv1*temp_fv1)+(temp_fv0*temp_fv0);
if(D_800458F0==0){if(D_80032700!=0){M2C_FIELD(((PtrRec_D_8006A4FC *)D_8006A4FC)->f64,s16 *,0xC)=0;M2C_FIELD(((PtrRec_D_8006A4FC *)D_8006A4FC)->f64,s16 *,0xE)=0;D_80032700=0;M2C_FIELD(((PtrRec_D_8006A4FC *)D_8006A4FC)->f64,s16 *,0x10)=0;}
if(M2C_FIELD(M2C_FIELD(&D_8007AFF8,M2C_UNK **,0),s16 *,0x9C)>0){if(func_80108B30()==0)M2C_FIELD(M2C_FIELD(&D_8007AFF8,M2C_UNK **,0),s16 *,0x9C)=(s16)((u16)M2C_FIELD(M2C_FIELD(&D_8007AFF8,M2C_UNK **,0),s16 *,0x9C)-D_80052776);goto block_20;}
if((temp_fv1f_2<*(f32 *)0x214C00)&&(M2C_FIELD(M2C_FIELD(&D_8007AFF8,M2C_UNK **,0),s32 *,0x48)&2)){if((func_802D3708()==1)&&(func_80108B30()==0)){M2C_FIELD(M2C_FIELD(&D_8007AFF8,M2C_UNK **,0),s16 *,0x9C)=0x1F4;func_8023DF7C(D_8006A4FC,M2C_FIELD(M2C_FIELD(&D_8007AFF8,M2C_UNK **,0),s32 *,0x10C),1,0,0,2);if((u32)(func_80113AD0()%6)<6U)return;}goto block_20;}
if(*(f32 *)0x214C20<temp_fv1f_2)M2C_FIELD(M2C_FIELD(&D_8007AFF8,M2C_UNK **,0),s16 *,0x9C)=0;
block_20: if(M2C_FIELD(M2C_FIELD(&D_8007AFF8,M2C_UNK **,0),u16 *,0x1C)!=0){M2C_FIELD(M2C_FIELD(&D_8007AFF8,M2C_UNK **,0),u16 *,0x1C)=0U;if(func_80108B30()==0){func_8023DF7C(D_8006A4FC,M2C_FIELD(M2C_FIELD(&D_8007AFF8,M2C_UNK **,0),s32 *,0x10C),3,0,0,2);var_v0=func_80113AD0();temp_v1=var_v0;if(temp_v1<0)var_v0=temp_v1+3;temp_v1_2=temp_v1-((var_v0>>2)*4);switch(temp_v1_2){case 0:var_a0=0x3E;var_a0=0x3B;break;case 1:var_a0=0x3C;break;case 2:var_a0=0x3E;var_a0=0x3D;break;default:var_a0=0x3E;break;}func_80108AAC(var_a0,0x3F,0x7FFF);}}}else{D_80032700=1;M2C_FIELD(M2C_FIELD(&D_8007AFF8,M2C_UNK **,0),s16 *,0x9C)=0x7D0;}}
