#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void *func_80296BC0(s32 *, s32, s32 *);
extern void *D_80036B08; extern s32 D_80036D20; extern s32 D_80075568;
typedef struct { unsigned char pad_0[80]; float field_50; float field_54; unsigned char pad_58[27]; signed char field_73; } __repair_record_p;
void func_802A486C(s32 arg0) {
 void *p;
 switch((u32)arg0) {
 case 0:
 if (D_80036B08 == 0) { p=func_80296BC0(&D_80075568,0,&D_80036D20); D_80036B08=p; if(p) { ((__repair_record_p*)p)->field_50=*(f32*)0x216170; ((__repair_record_p*)p)->field_54=*(f32*)0x216174; ((__repair_record_p*)p)->field_73=0; *(s32*)((s8*)D_80036B08+0xC)=0; return; } } return;
 case 1: if(D_80036B08 && *(s8*)((s8*)D_80036B08+0x73)==0) { *(s8*)((s8*)D_80036B08+0x73)=arg0; return; } break;
 case 2: if(D_80036B08 && *(s8*)((s8*)D_80036B08+0x73)<2) *(s8*)((s8*)D_80036B08+0x73)=arg0; break;
 }
}

