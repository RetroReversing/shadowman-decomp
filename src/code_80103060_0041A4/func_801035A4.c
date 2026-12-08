#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef s32 M2C_UNK; typedef s16 M2C_UNK16;
M2C_UNK func_8011BA20(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK D_8004A5A0; extern M2C_UNK *D_8004AD70; extern s32 D_8004AD80;
void func_801035A4(void) {
 s32 temp_a1; s16 temp_v0, var_a2; s32 temp_v0_2;
  s32 temp;
 D_8004AD70=&D_8004A5A0; func_8011BA20(&D_8004A5A0,0,0x7D0); var_a2=0;
 do {
  temp_a1=var_a2;
  if(temp_a1<0x63) {
   temp_v0_2=temp_a1*5;
   temp_v0_2 <<= 2;
   temp = temp_v0_2 + 0x10;
   *(void **)((s8 *)D_8004AD70 + temp)=(void *)((s8 *)D_8004AD70 + (temp_v0_2 + 0x14));
  }
  temp_v0=var_a2+1; var_a2=temp_v0;
  *((s8 *)D_8004AD70+temp_a1*20+0xC)=0;
 } while(temp_v0<0x64);
 *((s8 *)D_8004AD70+0xC)=2; D_8004AD80=*(s32 *)((s8 *)D_8004AD70+0x10);
}

