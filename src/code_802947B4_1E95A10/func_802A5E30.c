#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#define M2C_BITWISE(type,expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
void **func_801043F8(M2C_UNK,M2C_UNK,M2C_UNK); extern void **D_8007BD40; extern s32 D_8007BD44; extern void **D_8007BD60; extern s32 D_8007BD64;
void func_802A5E30(void){s32 a0,a1;void **a2,*v1,*tmp;D_8007BD64=0;D_8007BD44=0;tmp=func_801043F8(0x1E78,2,0);a0=0;v1=tmp;a2=v1;a1=0x9C;D_8007BD40=v1;D_8007BD60=v1;__repair_rows:{*(s32*)v1=(s32)a2+a1;v1=(void**)((s32)v1+156);a0++;a1+=0x9C;}if(a0<49){ do { goto __repair_rows; } while (0); }*((s32*)((s32)D_8007BD40+a0*156))=0;}

