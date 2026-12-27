extern u32 gfxDlPrimary;
extern u32 gPendingGeometryClear;

/* Queues a clear-geometry-mode display-list command for flag bits 4 and 0x20 that are not already pending. */ void queueSecondaryGeometryClear(s32 flags) {
    u32 clearBits;
    u32 dlNext;
    u32 *cmd;

    if (flags & 0x24) {
        clearBits = 0;
        if ((flags & 4) && !(gPendingGeometryClear & 4)) {
            clearBits = 0x400;
            gPendingGeometryClear |= 4;
        }
        if ((flags & 0x20) && !(gPendingGeometryClear & 0x20)) {
            clearBits |= 0x20000;
            gPendingGeometryClear |= 0x20;
        }
        if (clearBits != 0) {
            dlNext = gfxDlPrimary;
            cmd = (u32 *)dlNext;
            dlNext += 8;
            gfxDlPrimary = dlNext;
            cmd[0] = 0xD9FFFFFF;
            cmd[1] = clearBits;
        }
    }
}
