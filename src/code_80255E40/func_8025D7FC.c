#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern s32 D_25C440; extern u16 D_80000320; extern s8 D_8002C1BC; extern s32 D_8002DBD0; extern s32 D_800305A4; extern s32 D_80044E84; extern s32 D_800458F0; extern s32 *D_80052778; extern s32 D_8005E9CC; extern s32 D_80074BB0; extern s32 D_80074BF8; extern u8 D_80074C00; extern u8 D_8007DB78; extern u8 D_8007DB98; s32 func_8022DEA0(void); void func_80109D80(void); void func_80109D88(void); void func_8022E66C(void); void func_8022EC80(void);
void func_8025D7FC(void) {
 s32 *p; s32 *out; s32 a,b;
 if(D_8005E9CC!=-1) {
  if(D_80074C00==1 && D_80074BF8==0 && !(func_8022DEA0()&0xFF)) {
   if(D_8007DB98==0 && D_800458F0==0) {
    p=(s32*)&D_8002DBD0; a=p[1]; if(a!=0x1D) { b=p[5]; if(b!=0x1D) { out=&D_80044E84; out[0]=a; out[1]=b; } }
   }
   func_80109D80(); func_80109D88(); func_8022E66C();
   D_8002C1BC=1; D_80052778=&D_25C440; D_800305A4=D_80074BB0; D_8007DB78=(u8)D_8005E9CC; D_80000320=(u16)D_8005E9CC; func_8022EC80();
  }
 }
 if(D_8005E9CC!=-1) {
  if(D_80074C00==0) D_80074C00=1;
  if(D_80074BB0!=0x14) { D_80074BF8=0; return; }
  if(D_80074BF8!=0) D_80074BF8--;
 }
}

