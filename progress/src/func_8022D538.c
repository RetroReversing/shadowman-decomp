extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern u8 frameBuffers[];
extern s32 D_8002C11C;
extern s32 gKeyframeResult;
extern s32 D_800597B4;
inline static int inline_fn(u16 arg0)
{
  return gfxClipWidth * arg0;
}

void func_8022D538(void)
{
  s32 i = 0;
  s32 *out = (s32 *)frameBuffers;
  s32 product = (int)(gfxClipWidth * gfxClipHeight);
  do
  {
    *((s32 *)((char *)out + (i * 4))) = gKeyframeResult + (product * (i << 1));
  }
  while ((++i) < 2);
  D_8002C11C = D_800597B4;
}
