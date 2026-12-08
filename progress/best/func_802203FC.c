s32 func_80220028(s32, u8, u8, s32, s32, s32, f32, f32, f32, f32, f32, f32);
extern u16 D_8002C112;
extern f32 D_800569E0[];
typedef struct {
  s16 x; u16 y; s16 m4; s16 m6; s16 w; u16 h;
  s32 data; s32 pal; u8 fmt; u8 type;
} Rec;
s32 func_802203FC(s32 dl, Rec *rec)
{
  f32 f;
  s16 count;
  s16 rowH;
  s16 step;
  s16 i;
  s16 y;
  s16 rest;
  s32 data;

  do { if (rec->pal) {
    f = *(f32 *)0x2000F4 / (D_800569E0[rec->type] * rec->w);
  } else {
    f = *(f32 *)0x2000F8 / (D_800569E0[rec->type] * rec->w);
  } } while (0);
  count = (s16)rec->h / (s16)f;
  rowH = (s16)rec->h / count;
  y = rec->y;
  data = rec->data;
  step = rec->w * rowH * D_800569E0[rec->type];
  i = count - 1;
  if (i != -1) {
    f32 c = *(f32 *)0x2000FC;
    do {
      if (y >= D_8002C112) {
        return dl;
      }
      if (y + rowH > 0) {
        dl = func_80220028(dl, rec->type, rec->fmt, data, rec->w, rowH, rec->x, y, rec->x + rec->w, y + rowH, c, c);
      }
      data += step;
      y += rowH;
    } while (--i != -1);
  }
  rest = rec->h + rec->y - y;
  if (rest > 0 && y < D_8002C112) {
    dl = func_80220028(dl, rec->type, rec->fmt, data, rec->w, rest, rec->x, y, rec->x + rec->w, y + rest, *(f32 *)0x200100, *(f32 *)0x200100);
  }
  return dl;
}
