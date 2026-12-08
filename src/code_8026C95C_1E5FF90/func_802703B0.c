#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_8029224C(void); extern s32 D_80036944; extern void *D_8006A4FC; extern void *D_8007AFF8;
typedef struct { unsigned char pad[36]; float a,b,c;} R;
void func_802703B0(s16 arg0){s32 op;void *t;void **base;int temp;u32 idx;idx=(u16)arg0;base=&D_8006A4FC;(void)D_8007AFF8;func_8029224C();op=D_80036944;temp=(idx*0x34)+op;t=(void*)temp;((R*)*base)->a=*(f32*)((s8*)t+4);((R*)*base)->b=*(f32*)((s8*)t+8)+*(f32*)0x213f48;((R*)*base)->c=*(f32*)((s8*)t+0xc);*(s16*)((s8*)D_8007AFF8+0x16)=arg0;}

