typedef struct { u32 w0; u32 w1; } Gfx;
extern Gfx *gfxDlOverlay;
void drawSpriteList();
void resetSpriteList();
void func_802DB808();

/* Draws the sprite list, then the shaded glow trail at the given alpha; an alpha of 0 is drawn as full opacity (0xFF). */ void drawFadeOverlay(s32 alpha) {
    Gfx *dl;
    drawSpriteList();
    resetSpriteList();
    if ((alpha & 0xFF) == 0) {
        alpha = 0xFF;
    }
    dl = gfxDlOverlay++;
    dl->w0 = 0xE7000000;
    dl->w1 = 0;
    dl = gfxDlOverlay++;
    dl->w0 = 0xE3000C00;
    dl->w1 = 0x80000;
    dl = gfxDlOverlay++;
    dl->w0 = 0xFC121824;
    dl->w1 = 0xFF33FFFF;
    func_802DB808((u8)alpha, dl);
}
