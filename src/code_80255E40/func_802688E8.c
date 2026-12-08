#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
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
extern s32 D_8002C1B0;
extern s32 D_8002D2B4;
extern s32 D_800305A0;
extern GfxL *D_8005387C;
extern s32 D_8005E6F0;
extern LvlL *D_8005E9F0;
extern s32 D_8005EA14;
extern u8 *D_8005EA2C;
extern CamL D_80075610;
extern u8 D_8007DB98;
extern f32 D_20E1D4;
void func_802D0B28(s32, s32, s32);
unsigned int func_80232908(void *);
s32 func_80222860(void *, void *);
void *func_8021D4C0(void);
void func_8011365C(void *, void *);
void func_8023B094(CamL *);
void func_802397D0(void *);
void func_802398C8(void *, void *, void *);
void func_80223F4C(CamL *, s32);
void func_8023981C(void *);
void func_802688E8(void)
{
  f32 mf[4][4];
  void *m;
  if ((D_800305A0 != 0) && (D_8007DB98 == 0))
  {
    func_802D0B28(D_8005EA14, D_8002D2B4, 0);
    D_8005E6F0 = func_80232908(D_8005EA2C);
    if ((D_8005E9F0->bits[D_8005E6F0 >> 3] >> (D_8005E6F0 & 7)) & 1)
    {
      if (func_80222860(D_8005EA2C + 0x3C, mf))
      {
        m = func_8021D4C0();
        if (m != 0)
        {
          func_8011365C(mf, m);
          GCMD(0xD9FFFFFF, 0x200004);
          GCMD(0xE200001C, 0x0F0A4000);
          D_80075610.x = ((ActL *) D_8005EA2C)->x;
          D_80075610.y = ((ActL *) D_8005EA2C)->y;
          D_80075610.z = ((ActL *) D_8005EA2C)->z;
          D_80075610.unk1C += *((f32 *) 0x20E1D4);
          func_8023B094(&D_80075610);
          func_802397D0(D_8005EA2C + 0x3C);
          func_802398C8(D_8005EA2C + 0x3C, D_80075610.unk34, D_8005EA2C + 0x3C);
          D_8002C1B0 = D_80075610.unk80;
          func_80223F4C(&D_80075610, 1);
          func_8023981C(D_8005EA2C + 0x3C);
          GCMD(0xE7000000, 0);
          GCMD(0xD9FFFFFF, 1);
        }
      }
    }
  }
}


