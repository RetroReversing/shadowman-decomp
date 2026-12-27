extern s32 D_8002C0F8;
extern s32 D_8002C0FC;
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
void resetIdentityTransform(void *);
typedef struct {
  u8 pad_0[0x3C];
  u8 unk3C[0x30];
  u8 unk6C[0x6C];
  f32 unkD8;
  f32 unkDC;
  f32 x;
  f32 y;
  f32 x0;
  f32 x1;
  f32 y0;
  f32 y1;
  f32 unkF8;
  f32 w;
  f32 h;
} Rec80233E50;

/* Fills a screen rectangle from source-space corners, scaled to the clip size. Centre x/y are the midpoints, x0..y1 are the edges with a half-size extent, then the two sub-blocks are reset. */
void layoutScreenRect(Rec80233E50 *p, f32 srcX0, f32 srcY0, f32 srcX1, f32 srcY1, f32 unkD8Value, f32 unkF8Value)
{
  f32 sx = (f32) D_8002C0F8 / (f32) gfxClipWidth;
  f32 sy = (f32) D_8002C0FC / (f32) gfxClipHeight;
  p->w = (srcX1 - srcX0) * sx;
  p->h = (srcY1 - srcY0) * sy;
  p->x = srcX0 * sx + p->w * *(f32 *) 0x2022F0;
  p->y = srcY0 * sy + p->h * *(f32 *) 0x2022F0;
  p->x0 = p->x - p->w * *(f32 *) 0x2022F0;
  p->x1 = p->x + p->w * *(f32 *) 0x2022F0;
  p->y0 = p->y - p->h * *(f32 *) 0x2022F0;
  p->y1 = p->y + p->h * *(f32 *) 0x2022F0;
  p->unkD8 = unkD8Value;
  p->unkF8 = unkF8Value;
  resetIdentityTransform(p->unk3C);
  resetIdentityTransform(p->unk6C);
}
