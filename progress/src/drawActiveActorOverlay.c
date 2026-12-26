#define GCMD(a, b) { GfxL *_g = D_8005387C++; _g->w0 = (a); _g->w1 = (b); }
typedef struct 
{
  u32 w0;
  u32 w1;
} GfxL;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  u8 pad[0x30];
  f32 pos[3];
} ActL;
typedef struct 
{
  u8 pad0[0x1C];
  f32 unk1C;
  u8 pad20[4];
  f32 x;
  f32 y;
  f32 z;
  u8 pad30[4];
  f32 unk34[19];
  s32 unk80;
} CamL;
typedef struct 
{
  u8 pad0[0x18];
  u8 *bits;
} LvlL;
extern s32 glowTexture;
extern s32 activeTeam;
extern s32 D_800305A0;
extern GfxL *D_8005387C;
extern s32 D_8005E6F0;
extern LvlL *activeSkin;
extern s32 activeModelBank;
extern u8 *stepHeightState;
extern CamL D_80075610;
extern u8 objectUpdatesPaused;
extern f32 D_20E1D4;
void modelSlotRequest(s32, s32, s32);
unsigned int func_80232908(void *);
s32 func_80222860(void *, void *);
void *func_8021D4C0(void);
void func_8011365C(void *, void *);
void applyActorScale(CamL *);
void func_802397D0(void *);
void func_802398C8(void *, void *, void *);
void drawLayeredObject(CamL *, s32);
void func_8023981C(void *);
/* Draws the active actor's overlay layer when its bit is set in the active skin and object updates are not paused, using the actor's camera-relative matrix. */ void drawActiveActorOverlay(void)
{
  f32 mtx[4][4];
  void *mtxBuf;
  if ((D_800305A0 != 0) && (objectUpdatesPaused == 0))
  {
    modelSlotRequest(activeModelBank, activeTeam, 0);
    D_8005E6F0 = func_80232908(stepHeightState);
    if ((activeSkin->bits[D_8005E6F0 >> 3] >> (D_8005E6F0 & 7)) & 1)
    {
      if (func_80222860(stepHeightState + 0x3C, mtx))
      {
        mtxBuf = func_8021D4C0();
        if (mtxBuf != 0)
        {
          func_8011365C(mtx, mtxBuf);
          GCMD(0xD9FFFFFF, 0x200004);
          GCMD(0xE200001C, 0x0F0A4000);
          D_80075610.x = ((ActL *) stepHeightState)->x;
          D_80075610.y = ((ActL *) stepHeightState)->y;
          D_80075610.z = ((ActL *) stepHeightState)->z;
          D_80075610.unk1C += *((f32 *) 0x20E1D4);
          applyActorScale(&D_80075610);
          func_802397D0(stepHeightState + 0x3C);
          func_802398C8(stepHeightState + 0x3C, D_80075610.unk34, stepHeightState + 0x3C);
          glowTexture = D_80075610.unk80;
          drawLayeredObject(&D_80075610, 1);
          func_8023981C(stepHeightState + 0x3C);
          GCMD(0xE7000000, 0);
          GCMD(0xD9FFFFFF, 1);
        }
      }
    }
  }
}

