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
extern s32 frameBuffers[];
extern s8 D_8002C1BC;
extern s32 frameBufferIndex;
extern f32 D_8002D200;
extern f32 D_8002D204;
extern f32 D_8002D208;
extern f32 D_8002D20C;
extern VidRegs *D_8002D210;
extern s32 D_8002D214[];
extern s16 D_800597B8;
extern VidRegs D_800597C8;
extern s32 currentVideoMode;
void func_80103170(void);
void osViBlack(u8);
s16 func_8022D634(s32, s32);
void interpolateKeyframes(s32, s32, s32);
void updateViewFromCamera(s32, s32, s32, s32);
void func_8022D538(void);
void osViSwapBuffer(s32);
void memsetBytes(s32, s32, s32, s32);
void osWritebackDCacheAll(void);
void func_80116200(VidRegs *);
void func_80116250(s32);

/* Switches the display to a video mode, resizing the clip area and viewport and swapping to the next frame buffer, with a VI reset when the mode changes. */ void setVideoMode(s32 modeIndex)
{
  u8 changed;
  s16 resIndex;
  VidRegs *modeRegs;
  s32 oldMode;
  s32 viMode;
  s16 clipW;
  s16 clipH;
  s32 nextBuf;
  if (modeIndex == 1)
  {
    D_8002C0F0 |= 0x8000;
  }
  else
  {
    D_8002C0F0 &= ~0x8000;
  }
  oldMode = currentVideoMode; currentVideoMode = modeIndex; changed = oldMode != modeIndex;
  if (changed)
  {
    func_80103170();
    osViBlack(1);
  }
  gfxClipWidth = D_201FD0[modeIndex].w; gfxClipHeight = D_201FD0[modeIndex].h; D_8002C1BC = 1;
  resIndex = func_8022D634(gfxClipWidth, gfxClipHeight); modeRegs = &D_800278A0[D_2020CC[resIndex]];
  D_800597B8 = resIndex; D_8002D210 = modeRegs; D_800597C8 = *modeRegs;
  interpolateKeyframes(D_8002D214[D_800597B8], gfxClipWidth, gfxClipHeight);
  updateViewFromCamera(0, 0, 0, 0);
  func_8022D538();
  clipW = gfxClipWidth; clipH = gfxClipHeight; D_8002C100.vscale[0] = clipW + clipW; D_8002C100.vscale[1] = clipH + clipH; D_8002C100.vtrans[0] = clipW + clipW; D_8002C100.vtrans[1] = clipH + clipH;
  D_8002D200 = gfxClipWidth * 0.003125f; D_8002D204 = gfxClipHeight * 0.004166667f; D_8002D208 = 1.0f / D_8002D200; D_8002D20C = 1.0f / D_8002D204;
  osViSwapBuffer(frameBuffers[frameBufferIndex]);
  nextBuf = frameBufferIndex + 1; nextBuf -= nextBuf / 2 * 2; frameBufferIndex = nextBuf;
  memsetBytes(frameBuffers[0], 0, (gfxClipWidth * gfxClipHeight) * 4, gfxClipWidth);
  if (changed)
  {
    osWritebackDCacheAll();
    func_80116200(D_8002D210);
    viMode = 0x42;
    if (D_8002C0F0 & 0x8000)
    {
      viMode = 0xC2;
    }
    func_80116250(viMode);
    osViBlack(0);
  }
}

