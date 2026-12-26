typedef struct { u32 w0; u32 w1; } RectGfx;
typedef struct { u32 unused; s16 x, y; u16 depth; s16 width, height; u8 r, g, b, a; } RectInput;
#define SL(v, s, w) ((u32) (((u32) (v) & ((1 << (w)) - 1)) << (s)))

/* Appends an RDP textured-rectangle command sequence to a display list. The rect is clipped at the top-left screen edge and the texture coordinates are adjusted to match. */
RectGfx *emitTexturedRect(RectInput *rect, RectGfx *dl, f32 texWidth, f32 texHeight) {
    f32 texS = 0.0f; f32 texT = 0.0f;
    f32 x0 = rect->x;
    f32 y0 = rect->y;
    f32 x1 = rect->x + rect->width;
    f32 y1 = rect->y + rect->height;
    f32 dsdx = texWidth / (x1 - x0);
    f32 dtdy = texHeight / (y1 - y0);
    if (x0 < 0.0f) {
        f32 clipAmount = -x0;
        x0 = 0.0f;
        texS = texWidth * (clipAmount / rect->width);
    }
    if (y0 < 0.0f) {
        f32 clipAmount = -y0;
        y0 = 0.0f;
        texT = texHeight * (clipAmount / rect->height);
    }
    { RectGfx *_g = dl++; _g->w0 = SL(0xFA, 24, 8) | SL(0, 8, 8) | SL(0, 0, 8); _g->w1 = SL(rect->r, 24, 8) | SL(rect->g, 16, 8) | SL(rect->b, 8, 8) | SL(rect->a, 0, 8); }
    { RectGfx *_g = dl++; _g->w0 = SL(0xEE, 24, 8); _g->w1 = SL(rect->depth, 16, 16) | SL(0, 0, 16); }
    { RectGfx *_g = dl++; _g->w0 = SL(0xE4, 24, 8) | SL(x1, 12, 12) | SL(y1, 0, 12); _g->w1 = SL(0, 24, 3) | SL(x0, 12, 12) | SL(y0, 0, 12); }
    { RectGfx *_g = dl++; _g->w0 = SL(0xE1, 24, 8); _g->w1 = SL(texS * 32.0f, 16, 16) | SL(texT * 32.0f, 0, 16); }
    { RectGfx *_g = dl++; _g->w0 = SL(0xF1, 24, 8); _g->w1 = SL(dsdx * 4096.0f, 16, 16) | SL(dtdy * 4096.0f, 0, 16); }
    { RectGfx *_g = dl++; _g->w0 = SL(0xE0, 24, 8); _g->w1 = 0; }
    return dl;
}
