#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
extern void func_802A7CD4(void *);
extern u32 func_80113AD0(void);
extern f32 func_8022EBE8(f32);
typedef struct {
    char pad0[0x20];
    f32 m20;
    char pad24[0x10];
    s32 m34;
    char pad38[0x8];
    s32 m40;
    char pad44[0xC];
    s8 m50;
    s8 m51;
    s16 m52;
    char pad54[0xC];
    f32 m60;
    char pad64[0x20];
    f32 m84;
    f32 m88;
    f32 m8C;
    f32 m90;
    f32 m94;
    f32 m98;
} Rec_func_802AA604_arg0;

void func_802AA604(void *arg0) {
 s32 a;
 s32 b;
 s32 c;
 f32 scale;
 f32 x;
f32 __repair_phase_x;
 f32 k;
 func_802A7CD4(arg0);
 (((Rec_func_802AA604_arg0 *) arg0)->m34)=0;
 (((Rec_func_802AA604_arg0 *) arg0)->m20)=*(f32 *)0x21646C;
 k=*(f32 *)0x216470;
 (((Rec_func_802AA604_arg0 *) arg0)->m60)=k;
 (((Rec_func_802AA604_arg0 *) arg0)->m50)=0;
 (((Rec_func_802AA604_arg0 *) arg0)->m51)=0;
 a=func_80113AD0(); (((Rec_func_802AA604_arg0 *) arg0)->m84)=(f32)(a%360);
 b=func_80113AD0(); (((Rec_func_802AA604_arg0 *) arg0)->m88)=(f32)(b%360);
 c=func_80113AD0(); (((Rec_func_802AA604_arg0 *) arg0)->m8C)=(f32)(c%360);
 scale=*(f32 *)0x216474;
 x=func_8022EBE8(scale); (((Rec_func_802AA604_arg0 *) arg0)->m90)=x;
 x=func_8022EBE8(scale); (((Rec_func_802AA604_arg0 *) arg0)->m94)=x;
 __repair_phase_x=func_8022EBE8(scale);
 (((Rec_func_802AA604_arg0 *) arg0)->m40)=0x27; (((Rec_func_802AA604_arg0 *) arg0)->m98)=__repair_phase_x;
 (((Rec_func_802AA604_arg0 *) arg0)->m52)=0x13;
}

