typedef struct { u32 w0; u32 w1; } Gfx;
extern s32 gDrawFlags;
extern u8 overlayDlEmitted;
extern Gfx *gfxDlMain;
extern Gfx *gfxDlOverlay;
extern s32 gSceneFlags;
extern u8 objectUpdatesPaused;

/* Once per frame, when drawing is enabled, objects aren't paused and the scene flag is clear, emits the overlay display-list setup (pipe sync, other modes, combine) and one main-list op. */ void emitOverlayDisplayLists(void) {
    Gfx *opOverlayA; Gfx *opOverlayB; Gfx *opOverlayC; Gfx *opMain; Gfx *opOverlayD; Gfx *opOverlayE;
    if ((overlayDlEmitted == 0) && !(gSceneFlags & 1) && (gDrawFlags & 0x40) && (objectUpdatesPaused == 0)) {
        overlayDlEmitted = 1;
        opOverlayA = gfxDlOverlay++; opOverlayA->w0 = 0xE7000000; opOverlayA->w1 = 0;
        opOverlayB = gfxDlOverlay++; opOverlayB->w0 = 0xE3000A01; opOverlayB->w1 = 0;
        opOverlayC = gfxDlOverlay++; opOverlayC->w0 = 0xE200001C; opOverlayC->w1 = 0x504A50;
        opMain = gfxDlMain++; opMain->w0 = 0xFC127FFF; opMain->w1 = -0xDC8;
        opOverlayD = gfxDlOverlay++; opOverlayD->w0 = 0xD9FEFFFF; opOverlayD->w1 = 0;
        opOverlayE = gfxDlOverlay++; opOverlayE->w0 = 0xE7000000; opOverlayE->w1 = 0;
    }
}
