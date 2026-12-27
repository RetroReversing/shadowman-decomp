typedef struct { s32 w0; s32 w1; } Gfx;
extern Gfx *gfxDlOverlay;
extern s32 gPendingGeometryClear;

/* Emits a G_CLEARGEOMETRYMODE command for the pending geometry bits requested by flags:
   0x2 (back-face culling, 0x400) and 0x10 (lighting, 0x20000). Each bit is cleared from
   the pending set once it has been emitted. */
void flushPendingGeometryClear(s32 flags) {
    s32 clearBits;
    Gfx *dl;
    if (flags & 0x12) {
        clearBits = 0;
        if ((flags & 2) && (gPendingGeometryClear & 2)) {
            clearBits = 0x400;
            gPendingGeometryClear &= ~2;
        }
        if ((flags & 0x10) && (gPendingGeometryClear & 0x10)) {
            clearBits |= 0x20000;
            gPendingGeometryClear &= ~0x10;
        }
        if (clearBits != 0) {
            dl = gfxDlOverlay++;
            dl->w0 = (~clearBits & 0xFFFFFF) | 0xD9000000;
            dl->w1 = 0;
        }
    }
}
