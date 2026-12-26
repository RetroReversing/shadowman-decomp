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

void func_8022ECC0(s16 arg0, s16 arg1) {
    ViewportData *vp;
    s16 x; s32 y;
    s16 top, bottom;
    s32 width, height;
    ViewportData *tab;

    x = arg0 * D_8002D204; y = arg1 * D_8002D204; width = gfxClipWidth; height = gfxClipHeight; top = x - y; bottom = height - (x + y);
    gDPSetScissor(D_8005387C++, 0, 0, top, width, bottom);
    gDPSetScissor(D_80056998++, 0, 0, top, width, bottom);
    gDPSetScissor(D_800569A4++, 0, 0, top, width, bottom);
    if (x == 0) {
        gSPViewport(D_8005387C++, &D_8002C100);
        gSPViewport(D_80056998++, &D_8002C100);
        gSPViewport(D_800569A4++, &D_8002C100);
    } else {
        tab = D_80059820; vp = &tab[frameBufferIndex];
        vp->vscale[2] = 0x3FF;
        vp->vtrans[3] = 0;
        vp->vtrans[2] = 0;
        vp->vscale[3] = 0;
        vp->vscale[0] = width * 2;
        vp->vtrans[0] = width * 2;
        vp->vscale[1] = height * 2;
        vp->vtrans[1] = height * 2 + y * -2;
        gSPViewport(D_8005387C++, vp);
        gSPViewport(D_80056998++, vp);
        gSPViewport(D_800569A4++, vp);
    }
}
