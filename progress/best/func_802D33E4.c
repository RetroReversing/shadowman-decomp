extern unsigned char D_8007DC04; extern unsigned char D_8007DC05;
s16 func_80228FE0(); void func_8026E26C(s32); s32 func_802D2E34(s32 *);
extern char D_218D74[]; extern char D_219FE0[]; extern char D_21A060[]; extern char D_21A15C[];
extern s32 D_800305B8; extern char D_80045C0C[]; extern s32 D_80045C34; extern s32 D_80045C38; extern s16 D_8007C32A; extern u8 D_8007C340;
struct __rows_D_21A15C_14 { struct { char p0[0x10]; s32 m10; } e[1]; };
struct __rows_D_80045C0C_4 { struct { s32 m0; } e[1]; };
s32 func_802D33E4(void) {
 char *src=D_21A060, *dst=(char*)&D_8007C340, *s2, *p;
 s32 idx;
 if (((s32)src|(s32)dst)&3) {
  do { *(u32*)dst=*(u32*)src; src+=0x10; dst+=0x10; } while (src!=D_21A060+0x20);
 } else {
  do { *(s32*)dst=*(s32*)src; src+=0x10; dst+=0x10; } while (src!=D_21A060+0x20);
 }
 s2=dst; dst[0x0C]=D_21A060[0x0C]; dst[0x0D]=D_21A060[0x0D]; dst[0x0E]=D_21A060[0x0E];
 while ((u8)*s2!=0x30) s2++;
 if ((u32)(D_8007DC04-4)<2U) { p=(char*)((((struct __rows_D_21A15C_14 *)D_21A15C)->e[D_800305B8].m10)*4+(s32)D_80045C0C); s2[0]=p[0]; s2[1]=p[1]; D_8007C32A=func_80228FE0(&D_8007C340,D_219FE0,D_21A060[0x0D],D_21A060[0x0E]); return 1; }
 if (D_8007DC05==0) { p=(char*)(((struct __rows_D_80045C0C_4 *)D_80045C0C)->e[D_80045C34].m0); s2[0]=p[0]; s2[1]=p[1]; D_80045C34++; if ((((struct __rows_D_80045C0C_4 *)D_80045C0C)->e[D_80045C34].m0)==0) D_80045C34=0; D_8007C32A=func_80228FE0(&D_8007C340,D_219FE0,D_21A060[0x0D],D_21A060[0x0E]); return 1; }
 p=D_218D74; idx=0; if (*(s32*)p!=0) do { if(func_802D2E34((s32*)p)!=0) { if(idx!=D_80045C38) { D_80045C38=idx; if(*(s32*)(p+4)!=0)func_8026E26C(*(s32*)(p+4)); s2[1]=p[9];s2[0]=p[8];D_8007C32A=func_80228FE0(&D_8007C340,D_219FE0);return 1;}return 0;} p+=0xC;idx++; } while(*(s32*)p!=0);
 D_8007C32A=func_80228FE0(&D_8007C340,D_219FE0);return 0;
}
