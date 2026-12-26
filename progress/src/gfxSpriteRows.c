s32 gfxTexRect(s32, u8, u8, s32, s32, s32, f32, f32, f32, f32, f32, f32);
extern u16 gfxClipHeight;
extern f32 gTexBytesPerPixel[];
typedef struct {
  s16 x; u16 y; s16 m4; s16 m6; s16 w; u16 h;
  s32 data; s32 pal; u8 fmt; u8 type;
} Rec;
s32 gfxSpriteRows(s32 dl, Rec *rec)
{
  f32 f;
  s16 count;
  s16 rows;
  s16 rowH;
  s16 step;
  s16 i;
  s16 y;
  s16 rest;
  s32 data;

  do { if (rec->pal) {
    f32 numerator;
    f = rec->w;
    f *= gTexBytesPerPixel[rec->type];
    numerator = 2048.0f;
    rows = (s16)(numerator / f);
  } else {
    f32 numerator;
    f = rec->w;
    f *= gTexBytesPerPixel[rec->type];
    numerator = 4096.0f;
    rows = (s16)(numerator / f);
  } } while (0);
  count = (s16)rec->h / rows;
  rowH = (s16)rec->h / count;
  y = rec->y;
  data = rec->data;
  step = rec->w * rowH * gTexBytesPerPixel[rec->type];
  i = count - 1;
  if (i != -1) {
    do {
      if (y >= gfxClipHeight) {
        return dl;
      }
      if (y + rowH > 0) {
        dl = gfxTexRect(dl, rec->type, rec->fmt, data, rec->w, rowH, rec->x, y, rec->x + rec->w, y + rowH, 1.0f, 1.0f);
      }
      data += step;
      y += rowH;
    } while (--i != -1);
  }
  rest = rec->h + rec->y - y;
  if (rest > 0 && y < gfxClipHeight) {
    dl = gfxTexRect(dl, rec->type, rec->fmt, data, rec->w, rest, rec->x, y, rec->x + rec->w, y + rest, 1.0f, 1.0f);
  }
  return dl;
}



