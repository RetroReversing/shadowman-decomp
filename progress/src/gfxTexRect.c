typedef struct 
{
  u32 w0;
  u32 w1;
} GfxWords;
GfxWords *gfxLoadTexTile(GfxWords *dl, u8 size, s32 fmt, void *image, s16 width, s16 height);
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
inline static u32 floatToFixedU(f32 f, f32 limit)
{
  u32 r;
  if (!(limit <= f))
  {
    r = (s32) f;
  }
  else
  {
    r = (s32)(f - limit); r = r | 0x80000000;
  }
  return r;
}

/* Appends a textured rectangle (load tile, then G_TEXRECT with its s/t and dsdx/dtdy words) to the display list, clipped to the screen. */
GfxWords *gfxTexRect(GfxWords *dl, u8 size, u8 fmt, void *image, s16 width, s16 height, f32 ulx, f32 uly, f32 lrx, f32 lry, f32 dsdx, f32 dtdy)
{
  f32 s = 0.0f;
  f32 t = 0.0f;
  u32 xhBits;
  u32 xlBits;
  u32 sBits;
  
u32 __repair_phase_b;
  u32 fixed;
u32 __repair_phase_b2;
  dl = gfxLoadTexTile(dl, size, fmt, image, width, (s16) height);
  if (ulx < 0.0f)
  {
    f32 r = (-ulx) / (lrx - ulx);
    ulx = 0.0f;
    s = ((f32) width) * r;
  }
  if (uly < 0.0f)
  {
    f32 r = (-uly) / (lry - uly);
    uly = 0.0f;
    t = ((f32) ((s16) height)) * r;
  }
  if (gfxClipWidth < lrx)
  {
    lrx = gfxClipWidth;
  }
  if (gfxClipHeight < lry)
  {
    lry = gfxClipHeight;
  }
  {
    GfxWords *cmd = dl++;
    fixed = (floatToFixedU(lrx * (*((f32 *) 0x2000B4)), *((f32 *) 0x2000B8)) & 0xFFF); xhBits = fixed << 12;
    __repair_phase_b2 = floatToFixedU(lry * (*((f32 *) 0x2000BC)), *((f32 *) 0x2000C0)) & 0xFFF;
    __repair_phase_b2 |= 0xE4000000;
    cmd->w0 = xhBits | __repair_phase_b2;
    fixed = (floatToFixedU(ulx * (*((f32 *) 0x2000C4)), *((f32 *) 0x2000C8)) & 0xFFF); xlBits = fixed << 12;
    fixed = floatToFixedU(uly * (*((f32 *) 0x2000CC)), *((f32 *) 0x2000D0));
    cmd->w1 = xlBits | (fixed & 0xFFF);
  }
  {
    GfxWords *cmd = dl++;
    cmd->w0 = 0xE1000000;
    sBits = floatToFixedU(s * (*((f32 *) 0x2000D4)), *((f32 *) 0x2000D8)) << 16;
    fixed = floatToFixedU(t * (*((f32 *) 0x2000DC)), *((f32 *) 0x2000E0));
    cmd->w1 = sBits | (fixed & 0xFFFF);
  }
  {
    GfxWords *cmd = dl++;
    cmd->w0 = 0xF1000000;
    sBits = floatToFixedU(dsdx * (*((f32 *) 0x2000E4)), *((f32 *) 0x2000E8)) << 16;
    __repair_phase_b = floatToFixedU(dtdy * (*((f32 *) 0x2000EC)), *((f32 *) 0x2000F0)) & 0xFFFF;
    cmd->w1 = sBits | __repair_phase_b;
  }
  {
    GfxWords *cmd = dl++;
    cmd->w0 = 0xE0000000;
    cmd->w1 = 0;
  }
  return dl;
}
