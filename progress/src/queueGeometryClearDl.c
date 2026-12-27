extern u32 gfxDlOverlay;
extern u32 gPendingGeometryClear;

/* For the requested clear flags, queues the geometry-clear bits not already pending and appends a display-list command that clears them. */ void queueGeometryClearDl(s32 clearFlags) {
    u32 clearBits;
    u32 dl;
    u32 *dlPtr;

    if (clearFlags & 0x12) {
        clearBits = 0;
        if ((clearFlags & 2) && !(gPendingGeometryClear & 2)) {
            clearBits = 0x400;
            gPendingGeometryClear |= 2;
        }
        if ((clearFlags & 0x10) && !(gPendingGeometryClear & 0x10)) {
            clearBits |= 0x20000;
            gPendingGeometryClear |= 0x10;
        }
        if (clearBits != 0) {
            dl = gfxDlOverlay;
            dlPtr = (u32 *)dl;
            dl += 8;
            gfxDlOverlay = dl;
            dlPtr[0] = 0xD9FFFFFF;
            dlPtr[1] = clearBits;
        }
    }
}
