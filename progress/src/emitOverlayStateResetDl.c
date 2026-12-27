typedef struct { u32 w0; u32 w1; } Gfx;
extern s32 gDrawFlags;
extern u8 overlayDlEmitted;
extern Gfx *gfxDlOverlay;
extern s32 gSceneFlags;
extern u8 objectUpdatesPaused;

#define PUSH(a, b) { Gfx *g = gfxDlOverlay++; g->w0 = (a); g->w1 = (b); }

/* When an overlay was emitted and drawing is allowed (no scene flag 1, draw flag 0x40, updates not paused), clears the flag and appends the RDP display-list commands that reset the overlay's pipe, other-mode, combine and geometry state. */ void emitOverlayStateResetDl(void) {
    if (overlayDlEmitted != 0 && !(gSceneFlags & 1) && (gDrawFlags & 0x40) && objectUpdatesPaused == 0) {
        overlayDlEmitted = 0;
        PUSH(0xE7000000, 0);
        PUSH(0xE3000A01, 0);
        PUSH(0xE200001C, 0x504A50);
        PUSH(0xFC121824, 0xFF33FFFF);
        PUSH(0xD9FEFFFF, 0);
        PUSH(0xE7000000, 0);
    }
}
