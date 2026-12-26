typedef struct 
{
  s32 pad;
  u16 w;
  u16 h;
} VidMode;
typedef struct 
{
  s32 data[20];
} VidRegs;
extern VidMode D_201FD0[];
extern u8 D_2020CC[];
extern VidRegs D_800278A0[];
extern s32 D_8002C0F0;
typedef struct { s16 vscale[4]; s16 vtrans[4]; } Vp;
extern Vp D_8002C100;
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern s32 D_8002C114[];
extern s8 D_8002C1BC;
extern s32 D_8002C240;
extern f32 D_8002D200;
extern f32 D_8002D204;
extern f32 D_8002D208;
extern f32 D_8002D20C;
extern VidRegs *D_8002D210;
extern s32 D_8002D214[];
extern s16 D_800597B8;
extern VidRegs D_800597C8;
extern s32 D_80059818;
void func_80103170(void);
void osViBlack(u8);
s16 func_8022D634(s32, s32);
void func_8022D6A8(s32, s32, s32);
void func_8022D91C(s32, s32, s32, s32);
void func_8022D538(void);
void osViSwapBuffer(s32);
void memsetBytes(s32, s32, s32, s32);
void osWritebackDCacheAll(void);
void func_80116200(VidRegs *);
void func_80116250(s32);

void func_8022DAF0(s32 mode)
{
  u8 changed;
  s16 idx;
  VidRegs *regs;
  s32 old;
  s32 v;
  s16 sw;
  s16 sh;
  s32 next;
  if (mode == 1)
  {
    D_8002C0F0 |= 0x8000;
  }
  else
  {
    D_8002C0F0 &= ~0x8000;
  }
  old = D_80059818; D_80059818 = mode; changed = old != mode;
  if (changed)
  {
    func_80103170();
    osViBlack(1);
  }
  gfxClipWidth = D_201FD0[mode].w; gfxClipHeight = D_201FD0[mode].h; D_8002C1BC = 1;
  idx = func_8022D634(gfxClipWidth, gfxClipHeight); regs = &D_800278A0[D_2020CC[idx]];
  D_800597B8 = idx; D_8002D210 = regs; D_800597C8 = *regs;
  func_8022D6A8(D_8002D214[D_800597B8], gfxClipWidth, gfxClipHeight);
  func_8022D91C(0, 0, 0, 0);
  func_8022D538();
  sw = gfxClipWidth; sh = gfxClipHeight; D_8002C100.vscale[0] = sw + sw; D_8002C100.vscale[1] = sh + sh; D_8002C100.vtrans[0] = sw + sw; D_8002C100.vtrans[1] = sh + sh;
  D_8002D200 = gfxClipWidth * 0.003125f; D_8002D204 = gfxClipHeight * 0.004166667f; D_8002D208 = 1.0f / D_8002D200; D_8002D20C = 1.0f / D_8002D204;
  osViSwapBuffer(D_8002C114[D_8002C240]);
  next = D_8002C240 + 1; next -= next / 2 * 2; D_8002C240 = next;
  memsetBytes(D_8002C114[0], 0, (gfxClipWidth * gfxClipHeight) * 4, gfxClipWidth);
  if (changed)
  {
    osWritebackDCacheAll();
    func_80116200(D_8002D210);
    v = 0x42;
    if (D_8002C0F0 & 0x8000)
    {
      v = 0xC2;
    }
    func_80116250(v);
    osViBlack(0);
  }
}

