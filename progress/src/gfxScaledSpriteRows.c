typedef struct {
    s16 x, y, w, h;
    s16 texW, texH;
    u8 *data;
    s32 unk10;
    u8 pal;
    u8 fmt;
} Sprite;
s32 gfxTexRect(s32, u8, u8, u8 *, s32, s32, f32, f32, f32, f32, f32, f32);
extern u16 gfxClipHeight;
extern f32 D_800569E0[];

s32 gfxScaledSpriteRows(s32 gfx, Sprite *s) {
    s16 rows, texRows, scrRows, left, y;
    s16 step;
    u8 *data;
    f32 n, sx, sy;
    s32 bottom;

    if (s->unk10 != 0) {
        rows = 2048.0f / (s->texW * D_800569E0[s->fmt]);
    } else {
        rows = 4096.0f / (s->texW * D_800569E0[s->fmt]);
    }
    y = s->y;
    data = s->data;
    n = (f32)s->texH / rows;
    sx = (f32)s->texW / s->w;
    sy = (f32)s->texH / s->h;
    texRows = s->texH / n;
    scrRows = s->h / n;
    step = s->texW * texRows * D_800569E0[s->fmt];
    if (sx > 32.0f) sx = 32.0f;
    if (sy > 32.0f) sy = 32.0f;
    if (sx < 0.0009765625f) sx = 0.0009765625f;
    if (sy < 0.0009765625f) sy = 0.0009765625f;
    left = s->texH;
    for (; n >= 1.0f; n -= 1.0f) {
        if (y >= gfxClipHeight) {
            return gfx;
        }
        bottom = y + scrRows;
        if (bottom > 0) {
            gfx = gfxTexRect(gfx, s->fmt, s->pal, data, s->texW, texRows, s->x, y, s->x + s->w, bottom, sx, sy);
        }
        left -= texRows;
        data += step;
        y += scrRows;
    }
    if (left > 0 && y < gfxClipHeight) {
        gfx = gfxTexRect(gfx, s->fmt, s->pal, data, s->texW, left, s->x, y, s->x + s->w, y + (s16)((f32)scrRows / texRows * left), sx, sy);
    }
    return gfx;
}
