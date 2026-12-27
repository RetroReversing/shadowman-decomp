extern u32 gfxDlPrimary;
extern u32 gPendingGeometryClear;

/* For each requested flag whose clear is still pending, clears it from gPendingGeometryClear and emits one display-list command that clears the matching geometry-mode bits. */ void emitGeometryClearCommand(s32 flags) {
    u32 clearBits;
    u32 temp_v0;
    u32 *temp_a0;

    if (flags & 0x24) {
        clearBits = 0;
        if ((flags & 4) && (gPendingGeometryClear & 4)) {
            clearBits = 0x400;
            gPendingGeometryClear &= ~4;
        }
        if ((flags & 0x20) && (gPendingGeometryClear & 0x20)) {
            clearBits |= 0x20000;
            gPendingGeometryClear &= ~0x20;
        }
        if (clearBits != 0) {
            temp_v0 = gfxDlPrimary;
            temp_a0 = (u32 *)temp_v0;
            temp_v0 += 8;
            gfxDlPrimary = temp_v0;
            temp_a0[0] = (~clearBits & 0xFFFFFF) | 0xD9000000;
            temp_a0[1] = 0;
        }
    }
}
