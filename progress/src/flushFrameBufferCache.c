void osInvalDCache(s32, s32);
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern s32 gSharedBlobBuffer;
extern s32 gPendingGeometryClear;

/* Clears the pending geometry-clear flag, then invalidates the data cache over the shared blob buffer for the clip rectangle at 2 bytes per pixel. */ void flushFrameBufferCache(void)
{
    s32 byteCount;
    gPendingGeometryClear &= ~0x40;
    byteCount = gfxClipWidth * gfxClipHeight;
    osInvalDCache(gSharedBlobBuffer, byteCount * 2);
}
