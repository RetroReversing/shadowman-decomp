typedef struct { u16 w; u8 y; u8 h; void *image; } Glyph;
typedef struct {
    union {
        struct { u32 is8bit : 1; u32 lineHeight : 7; u32 unk1 : 24; } head;
        struct { u8 head; u8 widths[0xDF]; } m;
    } u;
    Glyph glyphs[1];
} Font;
extern f32 D_8002D200;
extern f32 D_8002D204;
extern u8 D_8002C260[];
void queueTexRect(s16, s16, s16, s16, s16, s16, void *, void *, u16, u16, u8, u8, u8, u8);

s32 func_802217EC(Font *font, s16 x, s16 y, u8 ch, f32 sx, f32 sy, f32 ox, f32 oy, u8 r, u8 g, u8 b, u8 a)
{
    void *image;
    f32 px;
    f32 py;

    if (ch == 0) {
        return font->u.m.widths[0] + 1;
    }
    image = font->glyphs[ch].image;
    if (image != NULL) {
        px = ((f32) x - ox) * sx + ox;
        py = ((f32) y + (f32) font->glyphs[ch].y - oy) * sy + oy;
        px *= D_8002D200;
        py *= D_8002D204;
        queueTexRect((s16) px, (s16) py, (s16) (font->glyphs[ch].w * sx * D_8002D200), (s16) (font->glyphs[ch].h * sy * D_8002D204),
            font->glyphs[ch].w, font->glyphs[ch].h, image, NULL, 3, D_8002C260[font->u.head.is8bit != 0], r, g, b, a);
    }
    return font->u.m.widths[ch] + 1;
}
