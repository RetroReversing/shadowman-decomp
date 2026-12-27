#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
typedef union { struct { unsigned int w0,w1; } words; long long force_structure_alignment; } Gfx;
typedef struct { u8 pad0[4]; s32 unk4; u8 pad8[4]; u16 unkC; } S68;
typedef struct { u8 pad0[2]; u8 unk2; u8 pad3[0x8B]; u8 unk8E; } S78;
s32 allocAndLoadBlobEntry(void *, s32);
void scrollEffectSlotsY(s32);
void func_8021F1E0(void);
void drawNodeList(void);
void queueTexRect(s16,s16,s16,s16,s32,s32,s32,f32,s32,s32,u8,u8,u8,u8);
void resetSpriteList(void);
void drawSpriteList(void);
void drawCenteredText(void*,s32,s32,u8,u8,u8,u8);
void setScissorAndViewport(s32,s32);
void emitOverlayStateResetDl(void);
void drawFragmentEffects(void);
void drawFadeOverlay(s32);
extern char D_101760[];
extern u8 overlayDlEmitted;
extern f32 gSpriteScaleX;
extern f32 spriteScrollScale;
extern s32 D_800458F4;
extern s32 D_80045F90[];
extern char D_8004AE08[];
extern u16 D_80052776;
extern Gfx *gfxDlOverlay;
extern s32 activeCameraMode;
extern s32 D_8007C440;
extern S68 D_8007DB68;
extern S78 pendingLevel;
extern u8 D_8007DB7A;
int abs(int);
/* Draws one world frame: the scene layers, then the pending-level banner with a pulsing alpha. */
void drawWorldFrame(void)
{
  s32 flashAlpha;
  if (overlayDlEmitted != 0) emitOverlayStateResetDl();
  gDPPipeSync(gfxDlOverlay++);
  gSPSetOtherMode(gfxDlOverlay++,0xe3,19,1,0);
  gSPSetOtherMode(gfxDlOverlay++,0xe2,2,1,4);
  gDPSetCombine(gfxDlOverlay++,0x119623,0xFF2FFFFF);
  if (activeCameraMode==4 && D_8007DB7A==0 && *(u8 *)((char *)(D_800458F4*0x14+D_8007C440)+0x11)) scrollEffectSlotsY(0xF);
  drawNodeList(); drawSpriteList(); setScissorAndViewport(0,0); resetSpriteList(); func_8021F1E0(); drawFragmentEffects();
  if (pendingLevel.unk2) {
    D_8007DB68.unkC -= D_80052776*2;
    if ((s16)D_8007DB68.unkC < 0) D_8007DB68.unkC += 0xFE;
    flashAlpha = abs((s16)D_8007DB68.unkC - 0x7F)*2;
    drawCenteredText(D_101760, D_80045F90[pendingLevel.unk8E], 0xBE, 0xFF, 0xFF, 0xFF, flashAlpha);
    if (D_8007DB68.unk4 == 0) D_8007DB68.unk4 = allocAndLoadBlobEntry(D_8004AE08, 0x3B);
    queueTexRect((s16)(gSpriteScaleX * *(f32 *)0x21D4A4), (s16)(spriteScrollScale * *(f32 *)0x21D4A8), (s16)(gSpriteScaleX * *(f32 *)0x21D4AC), (s16)(spriteScrollScale * *(f32 *)0x21D4B0), 0xA0, 0x40, D_8007DB68.unk4, 0.0f, 0, 3, 0xFF, 0xFF, 0xFF, 0xA0);
    drawFadeOverlay(0);
  }
}
