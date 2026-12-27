typedef struct
{
  s32 w0;
  s32 w1;
} Gfx;
extern Gfx *gfxDlMain;
extern Gfx *gfxDlOverlay;
extern Gfx *gfxDlPrimary;
extern s32 gPendingGeometryClear;

/* Appends geometry-mode commands to the three display lists for the requested mode bits. Each pair of bits (1/8, 2/0x10, 4/0x20) sets a mode word once per frame, tracked in gPendingGeometryClear. */
short emitGeometryModeCommands(s32 modeBits)
{
  s32 modeWord;
  s32 overlayWord;
  s32 primaryWord;
  s32 bit10Set;
  Gfx *mainCmd;
  Gfx *overlayCmd;
  Gfx *primaryCmd;
  if (modeBits & 9)
  {
    modeWord = 0;
    if (modeBits & 1)
    {
      if (!(gPendingGeometryClear & 1))
      {
        do
        {
          modeWord = 0x400;
 do { gPendingGeometryClear |= 1; } while (0);
          goto block_4;
        }
        while (0);
      }
    }
    else
    {
      block_4:

    }
    if (((modeBits & 8) != 0) && (!(gPendingGeometryClear & 8)))
    {
      modeWord |= 0x20000;
      gPendingGeometryClear |= 8;
    }
    if (modeWord != 0)
    {
      mainCmd = gfxDlMain++;
      mainCmd->w0 = 0xD9FFFFFF;
      mainCmd->w1 = modeWord;
    }
  }
  if (modeBits & 0x12)
  {
    overlayWord = 0;
    if (modeBits & 2)
    {
      if (!(gPendingGeometryClear & 2))
      {
        overlayWord = 0x400;
        gPendingGeometryClear |= 2;
        goto block_14;
      }
      bit10Set = modeBits & 0x10;
    }
    else
    {
      block_14:
      bit10Set = modeBits & 0x10;
    }
    if ((bit10Set != 0) && (!(gPendingGeometryClear & 0x10)))
    {
      overlayWord |= 0x20000;
      gPendingGeometryClear |= 0x10;
    }
    if (overlayWord != 0)
    {
      overlayCmd = gfxDlOverlay++;
      overlayCmd->w0 = 0xD9FFFFFF;
      overlayCmd->w1 = overlayWord;
    }
  }
  if (modeBits & 0x24)
  {
    primaryWord = 0;
    if (modeBits & 4)
    {
      if (!(gPendingGeometryClear & 4))
      {
        primaryWord = 0x400;
        do
        {
          do
          {
            gPendingGeometryClear |= 4;
          }
          while (0);
          goto block_24;
        }
        while (0);
      }
    }
    else
    {
      block_24:

    }
    if (((modeBits & 0x20) != 0) && (!(gPendingGeometryClear & 0x20)))
    {
      primaryWord |= 0x20000;
      gPendingGeometryClear |= 0x20;
    }
    if (primaryWord != 0)
    {
      primaryCmd = gfxDlPrimary++;
      primaryCmd->w0 = 0xD9FFFFFF;
      primaryCmd->w1 = primaryWord;
    }
  }
}
