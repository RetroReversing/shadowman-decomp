extern s32 __osGetSR(void);
extern s32 __osSetSR(s32);
extern s32 __osSetFpcCsr(s32);
extern s32 si_read_word(s32,s32*);
extern s32 siWriteWordChecked(s32,s32);
extern void func_80118630(s32,s32);
extern void func_80118410(s32,s32);
extern void func_801064B4(void);
extern s32 func_80115670(s32,u32*);
extern void func_8011BA20(void*, s32, s32);
extern s32 D_80000300,D_8000030C,D_8000031C,D_800285C0,D_800503A8;
extern struct { u64 value; } D_800503A0;
typedef struct {u32 a,b,c,d;} VectorCode;
extern VectorCode D_00117720;
void func_80116920(void) {
 s32 pifStatus; u32 ramSize=0;
  u64 temp;
 D_800503A8=1;
 do { __osSetSR(__osGetSR()|0x20000000); } while (0);
 __osSetFpcCsr(0x01000800);
 do {} while(si_read_word(0x1fc007fc,&pifStatus));
 do {} while(siWriteWordChecked(0x1fc007fc,pifStatus|8));
 {
  VectorCode v = D_00117720;
  *(VectorCode*)0x80000100=v;
  *(VectorCode*)0x80000000=v;
  *(VectorCode*)0x80000080=v;
  *(VectorCode*)0x80000180=v;
 }
 func_80118630(0x80000000,0x190); func_80118410(0x80000000,0x190);
 func_801064B4(); func_80115670(4,&ramSize);
 ramSize&=0xfffffff0;
 if(ramSize) D_800503A0.value=ramSize;
 temp = (D_800503A0.value*3)/4;
 D_800503A0.value=temp;
 if(!D_8000030C) func_8011BA20(&D_8000031C, 0, 0x40);
 if(!D_80000300) D_800285C0=0x2f5b2d2;
 else if(D_80000300==2) D_800285C0=0x2e6025c;
 else D_800285C0=0x2e6d354;
}
