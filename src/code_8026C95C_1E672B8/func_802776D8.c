#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
f32 func_80236880(); void func_80270090(u8); extern char D_212078[]; extern void *D_8006A4FC; extern void *D_8007AFF8;
void func_802776D8(s32 arg0) {
char *__base_D_212078; f32 sp10[3]; f32 temp_fv0,temp_fv1,var_fv1f; u8 var_a0; void *temp_v1;
sp10[0]=*(f32 *)((char *)D_8007AFF8+0x70); sp10[1]=*(f32 *)((char *)D_8007AFF8+0x74); sp10[2]=*(f32 *)((char *)D_8007AFF8+0x78);
temp_fv0=func_80236880((char *)D_8006A4FC+0x24,sp10);
var_fv1f=*(f32 *)0x2142cc; temp_fv1=*(f32 *)((char *)D_8006A4FC+0x1c)-temp_fv0;
*(s16 *)((char *)D_8007AFF8+0x2c)=(s16)(s32)temp_fv0;
if(temp_fv1>0.0f) var_fv1f=*(f32 *)0x2142d0;
__base_D_212078=D_212078; temp_v1=*(u8 *)((char *)D_8007AFF8+0x40)*0x6c+__base_D_212078;
var_a0=*(u8 *)((char *)temp_v1+0xd); if(*(s32 *)((char *)D_8007AFF8+0x44)&0x40)var_a0=*(u8 *)((char *)temp_v1+0xe);
*(u8 *)((char *)D_8007AFF8+0x5c)=var_a0; if(temp_fv1<var_fv1f)*(u8 *)((char *)D_8007AFF8+0x5c)=-(s32)var_a0;
func_80270090((u8)arg0); *(u8 *)((char *)D_8007AFF8+0x54)=*(u8 *)((char *)((*(u8 *)((char *)D_8007AFF8+0x40)*0x6c+__base_D_212078))+0x44);
}

