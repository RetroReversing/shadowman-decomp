extern u32 gfxDlMain;
extern u32 gPendingGeometryClear;

/* For the requested flags, queues pending geometry-mode bits (0x400, 0x20000) to be cleared in the display list with a G_CLEARGEOMETRYMODE command. */ void emitPendingGeometryClear(s32 flags) {
    u32 clearMask;
    u32 dlPtr;
    u32 *cmd;

    if (flags & 9) {
        clearMask = 0;
        if ((flags & 1) && (gPendingGeometryClear & 1)) {
            clearMask = 0x400;
            gPendingGeometryClear &= ~1;
        }
        if ((flags & 8) && (gPendingGeometryClear & 8)) {
            clearMask |= 0x20000;
            gPendingGeometryClear &= ~8;
        }
        if (clearMask != 0) {
            dlPtr = gfxDlMain;
            cmd = (u32 *)dlPtr;
            dlPtr += 8;
            gfxDlMain = dlPtr;
            cmd[0] = (~clearMask & 0xFFFFFF) | 0xD9000000;
            cmd[1] = 0;
        }
    }
}
