typedef struct { u32 w0; u32 w1; } GfxCmd;
typedef struct { s16 vscale[4]; s16 vtrans[4]; } ViewportData;
extern GfxCmd *gfxDlMain;
extern GfxCmd *gfxDlOverlay;
extern GfxCmd *gfxDlPrimary;
extern f32 spriteScrollScale;
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern s32 frameBufferIndex;
extern ViewportData D_8002C100;
extern ViewportData D_80059820[];

#define gSPViewport(pkt, v) { GfxCmd *_g = (pkt); _g->w0 = 0xDC080008; _g->w1 = (u32)(v); }
#define gDPSetScissor(pkt, mode, ulx, uly, lrx, lry) { GfxCmd *_g = (pkt); \
    _g->w0 = 0xED000000 | (((s32)((f32)(ulx) * 4.0F) & 0xFFF) << 12) | ((s32)((f32)(uly) * 4.0F) & 0xFFF); \
    _g->w1 = ((mode) << 24) | (((s32)((f32)(lrx) * 4.0F) & 0xFFF) << 12) | ((s32)((f32)(lry) * 4.0F) & 0xFFF); }

/* Sets the scissor on all three display lists from a scaled offset and the clip size, and sets a viewport (the default one when the offset is zero, otherwise a per-frame entry). */ void setScissorAndViewport(s16 offsetX, s16 offsetY) {
    ViewportData *vpEntry;
    s16 x; s32 y;
    s16 top, bottom;
    s32 width, height;
    ViewportData *vpTable;

    x = offsetX * spriteScrollScale; y = offsetY * spriteScrollScale; width = gfxClipWidth; height = gfxClipHeight; top = x - y; bottom = height - (x + y);
    gDPSetScissor(gfxDlMain++, 0, 0, top, width, bottom);
    gDPSetScissor(gfxDlOverlay++, 0, 0, top, width, bottom);
    gDPSetScissor(gfxDlPrimary++, 0, 0, top, width, bottom);
    if (x == 0) {
        gSPViewport(gfxDlMain++, &D_8002C100);
        gSPViewport(gfxDlOverlay++, &D_8002C100);
        gSPViewport(gfxDlPrimary++, &D_8002C100);
    } else {
        vpTable = D_80059820; vpEntry = &vpTable[frameBufferIndex];
        vpEntry->vscale[2] = 0x3FF;
        vpEntry->vtrans[3] = 0;
        vpEntry->vtrans[2] = 0;
        vpEntry->vscale[3] = 0;
        vpEntry->vscale[0] = width * 2;
        vpEntry->vtrans[0] = width * 2;
        vpEntry->vscale[1] = height * 2;
        vpEntry->vtrans[1] = height * 2 + y * -2;
        gSPViewport(gfxDlMain++, vpEntry);
        gSPViewport(gfxDlOverlay++, vpEntry);
        gSPViewport(gfxDlPrimary++, vpEntry);
    }
}
