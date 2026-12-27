extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern u8 gFrameBuffers[];
extern s32 gSharedBlobBuffer;
extern s32 gKeyframeResult;
extern s32 D_800597B4;
inline static int inline_fn(u16 arg0)
{
  return gfxClipWidth * arg0;
}

/* Fills the two frame buffer words with values scaled by the clip area, and copies the shared blob pointer. */ void initFrameBufferWords(void)
{
  s32 i = 0;
  s32 *frameBuf = (s32 *)gFrameBuffers;
  s32 pixelCount = (int)(gfxClipWidth * gfxClipHeight);
  do
  {
    *((s32 *)((char *)frameBuf + (i * 4))) = gKeyframeResult + (pixelCount * (i << 1));
  }
  while ((++i) < 2);
  gSharedBlobBuffer = D_800597B4;
}
