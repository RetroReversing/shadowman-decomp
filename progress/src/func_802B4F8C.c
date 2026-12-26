typedef struct { s32 a,b,c; } Words3;
typedef struct { u8 pad0[0x18]; Words3 p28,p34; f32 f40; s32 f44; u8 pad48[0x2c]; s32 f74,f78,f7c; u8 f80; u8 pad81[0xf]; s32 f90; } Temp;
typedef struct { u8 pad0[0x2c]; f32 f2c,f30; u8 pad34[0x20]; Words3 p54; } Obj;
void func_8025DAB8(s32 *,s32 *); void func_8025DCDC(s32,s32,s32,s32); void drawEffectObject(void *,s32,s32,s32);
s32 effectGetHandle(s32); s32 effectSampleTexture(s32,s32);
extern s32 D_8002C864; extern Words3 effectSourcePoints;
void func_802B4F8C(Obj *arg0) {
 u8 s; u32 full; Temp tmp; f32 t,c,d; u8 pad[8];
 if (0) pad[0]=0;
 t=(arg0->f30/arg0->f2c)* *(f32*)0x216AC0; c=*(f32*)0x216AC4;
 full=(u32)t;
 s=full;
 if(s!=0) {
  do { tmp.p34=arg0->p54; tmp.p28=effectSourcePoints;
  tmp.f74=effectSampleTexture(0x22,0);
  tmp.f7c=0; tmp.f78=0; tmp.f80=0xFF;
  tmp.f90=effectGetHandle(D_8002C864);
  d=*(f32*)0x216AC8; tmp.f40=d-((arg0->f30/arg0->f2c)*d);
  func_8025DAB8(&tmp.p28.a,&tmp.f44); } while (0);
  func_8025DCDC(s,s,s,s); drawEffectObject(&tmp,6,0x46,-1);
 }
}
