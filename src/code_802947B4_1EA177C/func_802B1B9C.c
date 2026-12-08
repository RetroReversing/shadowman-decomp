#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
f32 func_8022EBE8(f32); f32 func_8022EC3C(f32); s32 func_80299D50(s32, f32*, s32*, f32, f32, s32); s32 func_802A6588(void*,s32); s32 func_802A64B0(void*,s32); extern s32 D_80036DE4; extern f32 D_8006A510[];
void func_802B1B9C(void *arg0, s32 arg1, s32 arg2) {
 f32 sp18[3]; f32 temp_fs0; f32 temp;
 if (arg1 == 2) { func_802A6588(arg0,arg2); *(s32*)((u8*)arg0+0x30)=0; return; }
 if (arg1 != 0) return;
 temp_fs0=*(f32*)0x21698C;
 sp18[0]=D_8006A510[0x80/4]+func_8022EBE8(temp_fs0);
 sp18[1]=D_8006A510[0x84/4]+func_8022EBE8(temp_fs0);
 sp18[2]=D_8006A510[0x88/4]+func_8022EBE8(temp_fs0);
 temp=func_8022EC3C(*(f32*)0x216990)+*(f32*)0x216994;
 func_80299D50(0x34,sp18,&D_80036DE4,temp,func_8022EC3C(*(f32*)0x216998)+*(f32*)0x21699C,3);
 func_802A64B0(arg0,2);
 *(s32*)((u8*)arg0+0x30)=0;
}

