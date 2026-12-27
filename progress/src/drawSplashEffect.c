typedef struct { s32 a,b,c; } Words3;
typedef struct { u8 pad0[0x18]; Words3 p28,p34; f32 f40; s32 f44; u8 pad48[0x2c]; s32 f74,f78,f7c; u8 f80; u8 pad81[0xf]; s32 f90; } Temp;
typedef struct { u8 pad0[0x2c]; f32 f2c,f30; u8 pad34[0x20]; Words3 p54; } Obj;
void buildRotationMatrixFromAngles(s32 *,s32 *); void setEntryFillValue(s32,s32,s32,s32); void drawEffectObject(void *,s32,s32,s32);
s32 effectGetHandle(s32); s32 effectSampleTexture(s32,s32);
extern s32 D_8002C864; extern Words3 splashVelocity;

/* Draws one splash spark per frame: the spawn rate and fade follow the splash's age (f30) over its lifetime (f2c). */
void drawSplashEffect(Obj *splash) {
 u8 spawnCount; u32 spawnCountWide; Temp tmp; f32 spawnRate, spawnScale, fadeStart; u8 pad[8];
 if (0) pad[0]=0;
 spawnRate=(splash->f30/splash->f2c)* *(f32*)0x216AC0; spawnScale=*(f32*)0x216AC4;
 spawnCountWide=(u32)spawnRate;
 spawnCount=spawnCountWide;
 if(spawnCount!=0) {
  do { tmp.p34=splash->p54; tmp.p28=splashVelocity;
  tmp.f74=effectSampleTexture(0x22,0);
  tmp.f7c=0; tmp.f78=0; tmp.f80=0xFF;
  tmp.f90=effectGetHandle(D_8002C864);
  fadeStart=*(f32*)0x216AC8; tmp.f40=fadeStart-((splash->f30/splash->f2c)*fadeStart);
  buildRotationMatrixFromAngles(&tmp.p28.a,&tmp.f44); } while (0);
  setEntryFillValue(spawnCount,spawnCount,spawnCount,spawnCount); drawEffectObject(&tmp,6,0x46,-1);
 }
}
