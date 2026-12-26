s32 gfxTexRect(s32, u8, u8, s32, s32, s32, f32, f32, f32, f32, f32, f32);
extern u16 gfxClipHeight;
extern f32 gTexBytesPerPixel[];
typedef struct {
  s16 x; u16 y; s16 m4; s16 m6; s16 w; u16 h;
  s32 data; s32 pal; u8 fmt; u8 type;
} Rec;

/* Draws a tall texture as stacked strips: splits its rows into chunks that fit the texture-load size, draws each chunk that is on screen, then draws any leftover rows. */
s32 gfxSpriteRows(s32 dl, Rec *rec)
{
  f32 rowBytes;
  s16 chunkCount;
  s16 rowsPerChunk;
  s16 chunkH;
  s16 chunkBytes;
  s16 chunk;
  s16 y;
  s16 remainderH;
  s32 data;

  do { if (rec->pal) {
    f32 numerator;
    rowBytes = rec->w;
    rowBytes *= gTexBytesPerPixel[rec->type];
    numerator = 2048.0f;
    rowsPerChunk = (s16)(numerator / rowBytes);
  } else {
    f32 numerator;
    rowBytes = rec->w;
    rowBytes *= gTexBytesPerPixel[rec->type];
    numerator = 4096.0f;
    rowsPerChunk = (s16)(numerator / rowBytes);
  } } while (0);
  chunkCount = (s16)rec->h / rowsPerChunk;
  chunkH = (s16)rec->h / chunkCount;
  y = rec->y;
  data = rec->data;
  chunkBytes = rec->w * chunkH * gTexBytesPerPixel[rec->type];
  chunk = chunkCount - 1;
  if (chunk != -1) {
    do {
      if (y >= gfxClipHeight) {
        return dl;
      }
      if (y + chunkH > 0) {
        dl = gfxTexRect(dl, rec->type, rec->fmt, data, rec->w, chunkH, rec->x, y, rec->x + rec->w, y + chunkH, 1.0f, 1.0f);
      }
      data += chunkBytes;
      y += chunkH;
    } while (--chunk != -1);
  }
  remainderH = rec->h + rec->y - y;
  if (remainderH > 0 && y < gfxClipHeight) {
    dl = gfxTexRect(dl, rec->type, rec->fmt, data, rec->w, remainderH, rec->x, y, rec->x + rec->w, y + remainderH, 1.0f, 1.0f);
  }
  return dl;
}
