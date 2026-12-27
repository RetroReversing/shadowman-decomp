extern s32 randomInt();
extern s32 frameBufferIndex;
extern char gOverlayFrames[];
/* Picks a random tint and stores it in the overlay frame for the current frame buffer, keeping the fixed low bits 0x319. */ void randomizeOverlayTint(void)
{
  s32 roll = randomInt();
  s32 v = ((roll % 128) + 0x80) << 8;
  char *frames = gOverlayFrames;
  s32 offset = frameBufferIndex << 9;
  s32 temp;
  s16 *frame = (s16 *) (frames + offset);
  frame[0x1F] = ((((roll % 128) + 0x80) << 8) & (~0x7FF)) | 0x319;
}

