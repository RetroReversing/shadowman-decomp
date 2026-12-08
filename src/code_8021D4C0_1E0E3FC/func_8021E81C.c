#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 func_8021E744(u32 *); extern char D_80056A00[]; extern s32 D_80058E08; extern s32 D_80058E10;
void func_8021E81C(s32 arg0,s32 arg1,s32 arg2,u8 arg3,u8 arg4,u32 *arg5) {
 u32 temp_v1,temp_v0,temp_a1; u8 *s0;
 if(D_80058E08<0x180){ s0=D_80056A00+D_80058E08*0x18; func_8021E744(arg5); temp_v1=*arg5; temp_v0=temp_v1>>16; temp_a1=temp_v0&0x7f;
 if(!(temp_v0&1)){ {u32 cleared=temp_v1&0xFF80FFFF; u32 field=(temp_a1|1)<<16; s32 g=D_80058E10; *arg5=cleared|field; D_80058E10=g+8;} }
 *s0=1; *(s32 *)(s0+4)=arg0; *(s32 *)(s0+8)=arg1; *(s32 *)(s0+0xC)=arg2; s0[0x11]=(arg4>>1)&1;
 if(arg1!=0){D_80058E10+=3;}else{if(arg2!=0)D_80058E10+=2; D_80058E10=D_80058E10+(((s32)((arg3&0xFF)-2)/2)+(arg3&1))+1; s0[0x10]=arg3;} D_80058E08+=1; }
}

