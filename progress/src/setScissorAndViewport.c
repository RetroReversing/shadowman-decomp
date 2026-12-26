typedef struct { u32 w0; u32 w1; } GfxCmd;
typedef struct { s16 vscale[4]; s16 vtrans[4]; } ViewportData;
extern GfxCmd *D_8005387C;
extern GfxCmd *D_80056998;
extern GfxCmd *D_800569A4;
extern f32 D_8002D204;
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

    x = offsetX * D_8002D204; y = offsetY * D_8002D204; width = gfxClipWidth; height = gfxClipHeight; top = x - y; bottom = height - (x + y);
    gDPSetScissor(D_8005387C++, 0, 0, top, width, bottom);
    gDPSetScissor(D_80056998++, 0, 0, top, width, bottom);
    gDPSetScissor(D_800569A4++, 0, 0, top, width, bottom);
    if (x == 0) {
        gSPViewport(D_8005387C++, &D_8002C100);
        gSPViewport(D_80056998++, &D_8002C100);
        gSPViewport(D_800569A4++, &D_8002C100);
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
        gSPViewport(D_8005387C++, vpEntry);
        gSPViewport(D_80056998++, vpEntry);
        gSPViewport(D_800569A4++, vpEntry);
    }
}
