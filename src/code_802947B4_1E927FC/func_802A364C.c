#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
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
s32 func_80113AD0();
f32 func_8022EC3C(f32);
M2C_UNK func_8023E724(M2C_UNK *, s32, s32, void *);
M2C_UNK func_802A1140(void *, f32 *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
extern M2C_UNK D_80075518;
extern M2C_UNK D_8007DB88;
void func_802A364C(void *arg0) {
    f32 __repair_fzero = 0.0f;
    f32 sp30[3]; f32 temp_fs0; f32 temp_fv0;
    func_8023E724(&D_80075518, M2C_FIELD(arg0,s32 *,0x6C), arg0+0xC,arg0);
    sp30[2]=__repair_fzero; sp30[0]=__repair_fzero;
    sp30[1]=func_8022EC3C(*(f32 *)0x2160D0)+*(f32 *)0x2160D4;
    temp_fs0=func_8022EC3C(*(f32 *)0x2160D8)+*(f32 *)0x2160DC;
    { f32 __unused = 0.0f; (void)__unused; }
    { f32 t = (f32)(func_80113AD0()%3); __repair_rows: { func_802A1140(arg0,sp30,0.999f,0.8f,temp_fs0,0x1C,t,0x80,0x80,0x80,3); } }
    if(0) goto __repair_rows;
    temp_fv0=M2C_FIELD(arg0,f32 *,0x54)-M2C_FIELD(&D_8007DB88,f32 *,4);
    M2C_FIELD(arg0,f32 *,0x54)=temp_fv0;
    if(temp_fv0<=0.0f) M2C_FIELD(arg0,f32 *,0x54)=__repair_fzero;
}

