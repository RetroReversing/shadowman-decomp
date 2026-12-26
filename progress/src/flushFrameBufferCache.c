void func_80118370(s32, s32);
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern s32 D_8002C11C;
extern s32 gPendingGeometryFlags;

void flushFrameBufferCache(void)
{
    s32 temp_lo;
    gPendingGeometryFlags &= ~0x40;
    temp_lo = gfxClipWidth * gfxClipHeight;
    func_80118370(D_8002C11C, temp_lo * 2);
}
