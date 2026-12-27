extern u32 gfxDlMain;
extern u32 gPendingGeometryClear;

/* Queues a clear-geometry-mode display-list command for flag bits 1 and 8 that are not already pending. */ /* Queues a clear-geometry-mode display-list command for the requested flag bits (4 and 0x20) that are not already pending. */ void queueGeometryClear(s32 flags) {
    u32 clearBits;
    u32 dlNext;
    u32 *cmd;

    if (flags & 9) {
        clearBits = 0;
        if ((flags & 1) && !(gPendingGeometryClear & 1)) {
            clearBits = 0x400;
            gPendingGeometryClear |= 1;
        }
        if ((flags & 8) && !(gPendingGeometryClear & 8)) {
            clearBits |= 0x20000;
            gPendingGeometryClear |= 8;
        }
        if (clearBits != 0) {
            dlNext = gfxDlMain;
            cmd = (u32 *)dlNext;
            dlNext += 8;
            gfxDlMain = dlNext;
            cmd[0] = 0xD9FFFFFF;
            cmd[1] = clearBits;
        }
    }
}
