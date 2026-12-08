#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_8022F7F8(u8 *); void func_8022F8B4(void *); void func_802300F8(void);
extern u32 D_80000318; extern void *D_80059870; extern s32 D_8005987C;
void func_8023040C(s32 arg0) {
 u8 *p=D_80059870; u32 i;
 if(D_80000318>0x400000U) return;
 if(!(arg0&0xFF)) {
  for(i=0;i<0x76CU;i++,p+=0x20) if(*(u16 *)(p+6)&2) {
   *(u16 *)(p+6)&=0xFFFE; func_8022F8B4(p); func_802300F8(); *(u16 *)(p+6)|=1;
  }
  return;
 }
 for(i=0;i<0x76CU;i++,p+=0x20) if(*(u16 *)(p+6)&1) func_8022F7F8(p);
 D_8005987C=0;
}

