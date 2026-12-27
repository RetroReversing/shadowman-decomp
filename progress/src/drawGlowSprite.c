s32 queueSprite(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void *gGlowEffectHandle;
inline static s32 glowFrameHeight(u8 *frame)
{
  return frame[5];
}

/* Draws the glow sprite for frame frameIndex of gGlowEffectHandle, centred on (x, y) and scaled from width and height by the frame's size, tinted with the four colour bytes at color. */
void drawGlowSprite(f32 x, f32 y, f32 width, f32 height, u8 frameIndex, s32 unused, void *color)
{
  u8 *frame;
  s32 halfWidth;
  s32 halfHeight;
  if (gGlowEffectHandle != NULL)
  {
    frame = ((u8 *) gGlowEffectHandle) + (frameIndex * 0x10);
    halfWidth = frame[4] >> 1;
    halfHeight = frame[5] >> 1;
    queueSprite(x - ((f32) halfWidth), y - ((f32) halfHeight), x, y, width / ((f32) frame[4]), height / ((f32) glowFrameHeight(frame)), ((u8 *) gGlowEffectHandle)[4], ((u8 *) gGlowEffectHandle)[5], *((s32 *) (((u8 *) gGlowEffectHandle) + 0xC)), 0, 0, 3, ((u8 *) color)[0], ((u8 *) color)[1], ((u8 *) color)[2], ((u8 *) color)[3]);
  }
}
