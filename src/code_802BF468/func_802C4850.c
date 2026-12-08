#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s32 func_8023DF7C(s32*,s32*,s32,s16,s32,s32); s32 func_802C2F30(void); s32 func_802C2FE4(void); s32 func_802C3274(void); s32 func_802C382C(void); s32 func_802C3934(f32); s32 func_802C3E58(void); s32 func_802C413C(void); s32 func_802CC190(void); extern f32 D_8002D418; extern s32 D_8002D420; extern s32 D_80075518,D_80075568;
void func_802C4850(void){s32 a,b;
  u8 *temp; if(D_8002D420&0x01800020){if(D_8002D420&0x800004){a=0x62;func_8023DF7C(&D_80075568,&D_80075518,a,0xA,0x4B,2);
goto skip1;}if(D_8002D420&0x01000008){a=0x63;func_8023DF7C(&D_80075568,&D_80075518,a,0xA,0x4B,2);
goto skip1;}goto skip1; l1:func_8023DF7C(&D_80075568,&D_80075518,a,0xA,0x4B,2); skip1:} temp = (u8*)&D_80075518; if(*(s16*)(temp+4)==4){if(D_8002D418<*(f32*)0x21844C){b=8;func_8023DF7C(&D_80075568,&D_80075518,b,*(s16*)((u8*)&D_80075518+0x16),0,2);}}else if(*(s16*)((u8*)&D_80075518+4)==8&&D_8002D418>*(f32*)0x218450){b=4;func_8023DF7C(&D_80075568,&D_80075518,b,*(s16*)((u8*)&D_80075518+0x16),0,2);} func_802C413C();func_802C2FE4();func_802C3934(*(f32*)0x218454);func_802C3274();func_802CC190();func_802C382C();func_802C3E58();func_802C2F30();}

