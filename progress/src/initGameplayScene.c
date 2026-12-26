s32 func_80104BF0(s32 *, s32);
void func_80107D8C(s32, s16, s32, s32);
void waitPiDmaDone(void);
s32 func_80221E98(s32);
void flushFrameBufferCache(void);
void initTextWindow(s32);
typedef struct 
{
  s32 unk0;
  s32 unk4;
  s32 unk8;
} Obj;
typedef struct 
{
  u32 h : 16;
  u32 b15 : 1;
  u32 b8 : 7;
  u32 lo : 8;
} BF;
typedef struct 
{
  Obj *ptr;
  s32 unk4;
  s32 unk8;
  BF unkC;
} Global;
typedef struct 
{
  u8 pad0[2];
  u8 f2;
  u8 pad3[1];
  u8 f4;
  u8 pad5[5];
  u8 fA;
  u8 padB[1];
  u8 fC;
  u8 padD[0x7F];
  u8 f8C;
  u8 f8D;
  u8 pad8E[2];
  s32 f90;
} State;
typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
  s32 d;
  s32 e;
} Ent;
Obj *loadRelocatedBlob(s32 *, s32, s32 *);
s32 func_8022D430();
s32 setVideoMode(u16);
void setEffectMode(s32, s32, s32, s32, s32);
void func_8022E66C(void);
void func_80236750(void);
void setupScreenLayers(void);
void func_80268E9C(void);
void func_80296640(void);
void func_802DA500(void);
void func_802DB660(void);
typedef struct 
{
  s32 v[5];
} Vec5;
extern Ent D_21A15C[];
extern Vec5 D_2D6D80;
extern s32 D_2D7DD0;
extern s32 D_2D8010;
extern u32 D_80000318;
extern u16 D_80000320;
extern u16 D_80000322;
extern s8 D_8001E400;
extern s8 D_8002C1BC;
extern s32 D_8002D18C;
extern s32 D_800305B8;
extern f32 D_800460D8;
extern s32 D_8004ADF8;
extern s32 D_8004AE08;
extern s32 D_8004AEB0;
extern s32 D_8004AEB4;
extern u16 D_8004DF18;
extern s32 *D_80052778;
extern u8 D_80059084;
extern s32 currentVideoMode;
extern u8 *stepHeightState;
extern u8 D_800752D8[];
extern s32 D_80075F50;
extern s32 D_8007DAC0[];
extern Global D_8007DB68;
extern State pendingLevel;
extern s8 D_8007DB82;
/* Sets up the gameplay scene: waits for the pending DMA, initialises the scene subsystems, then runs the setup for the current scene phase. */ void initGameplayScene(void)
{
  Vec5 sp18;
  s32 i;
  sp18 = D_2D6D80;
  waitPiDmaDone();
  D_8002D18C = func_80221E98(0x35);
  flushFrameBufferCache();
  func_802DB660();
  D_8007DB68.ptr = loadRelocatedBlob(&D_8004ADF8, 0, sp18.v);
  D_8007DB68.unkC.h = 0x708;
  D_8007DB68.unk4 = 0;
  (&D_80000322)[-1] = 0;
  D_8007DB68.unkC.b15 = 0;
  D_8007DB68.unkC.b8 = 0;
  func_8022E66C();
  if (pendingLevel.f90 != 3)
  {
    func_80268E9C();
  }
  pendingLevel.f4 = 1;
  pendingLevel.f8C = 3;
  pendingLevel.f8D = 0;
  D_800305B8 = 0;
  if (D_80000318 > 0x400000U)
  {
    D_800460D8 = *((f32 *) 0x2D6D94);
  }
  else
  {
    D_800460D8 = 0;
  }
  for (i = 0; i < 0x29; i++)
  {
    D_8007DAC0[i] = D_21A15C[i].c;
  }

  func_80236750();
  setupScreenLayers();
  stepHeightState = D_800752D8;
  *((f32 *) (D_800752D8 + 0x104)) = *((f32 *) 0x2D6D98);
  func_80296640();
  D_8007DB68.unk8 = func_80104BF0(&D_8004AE08, 0x36);
  switch ((u32) pendingLevel.f90)
  {
    case 0:
      func_80107D8C(0, 0x4B, 0, 0x7F);
      setEffectMode(1, 0x1E, 0, 0, 0);
      D_80000322 = 0;
      pendingLevel.f90 = 1;
      pendingLevel.f2 = 1;
      pendingLevel.fA = 1;
      pendingLevel.f8C = 5;
      if (func_8022D430() == 0)
    {
      D_8001E400 = 0;
      D_8007DB68.ptr->unk4 = D_8007DB68.ptr->unk8 + 0x140;
    }
    else
      if (!(D_80059084 & 1))
    {
      D_8001E400 = 0;
      D_8007DB68.ptr->unk4 = D_8007DB68.ptr->unk8 + 0x3C0;
    }
    else
    {
      D_8007DB68.ptr->unk4 = D_8007DB68.ptr->unk8;
    }
      D_8002C1BC = 1;
      D_80052778 = &D_2D7DD0;
      D_8007DB82 = 1;
      break;

    case 1:
      (&pendingLevel)->f8C = 5;
      pendingLevel.f2 = 1;
      pendingLevel.fA = 1;
      D_8007DB68.unkC.b8 = 2;
      setEffectMode(4, 0x3C, 0, 0, 0);
      D_8002C1BC = 1;
      D_80052778 = &D_2D7DD0;
      break;

    case 2:
      if ((s16)*(volatile u16 *)&D_8004DF18 != 0x4B)
    {
      func_80107D8C(0, 0x4B, 0, 0x7F);
    }
      setEffectMode(1, 0x1E, 0, 0, 0);
      D_8002C1BC = 1;
      D_80052778 = &D_2D7DD0;
      D_8007DB68.ptr->unk4 = D_8007DB68.ptr->unk8 + 0x28;
      break;

    case 3:
      pendingLevel.f8C = 1;
      pendingLevel.f8D = 1;
      D_80075F50 = 0;
      D_8002C1BC = 1;
      D_80052778 = &D_2D8010;
      func_80107D8C(0, -1, 0, 0x7F);
      break;

  }

  if (currentVideoMode != D_80000322)
  {
    setVideoMode(D_80000322);
  }
  initTextWindow(D_8007DB68.ptr->unk4);
  func_802DA500();
  D_8004AEB0 = 0;
  D_8004AEB4 = 0;
}


