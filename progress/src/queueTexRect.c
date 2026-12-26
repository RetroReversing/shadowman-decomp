typedef struct {
    s16 x, y, w, h, w2, h2;
    s32 mC;
    s32 m10;
    u8 m14, m15;
    s16 m16;
    u8 m18, m19, m1A, m1B;
} Rec8021FB8C;
extern Rec8021FB8C *allocSpriteRecord(s32, s32);
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern s32 spriteListCost;
extern f32 gTexBytesPerPixel[];

void queueTexRect(s16 x, s16 y, s16 w, s16 h, s16 w2, s16 h2, s32 a6, s32 a7, u16 a8, u16 a9, u8 a10, u8 a11, u8 a12, u8 a13)
{
    Rec8021FB8C *r;
    s32 lim;
    f32 scale;
    s16 n;

    if (a13 == 0) return;
    if (w <= 0) return;
    if (h <= 0) return;
    if (x >= gfxClipWidth) return;
    if (x + w < 0) return;
    if (y >= gfxClipHeight) return;
    if (y + h < 0) return;
    r = allocSpriteRecord(w, h);
    if (r == NULL) return;
    r->x = x;
    r->y = y;
    r->w = w;
    r->h = h;
    r->w2 = w2;
    r->h2 = h2;
    r->mC = a6;
    r->m10 = a7;
    r->m14 = a8;
    r->m15 = a9;
    r->m18 = a10;
    r->m19 = a11;
    r->m1A = a12;
    r->m1B = a13;
    if (a7 != 0) {
        lim = 0x800;
        spriteListCost += 12;
    } else {
        lim = 0x1000;
    }
    if (lim < w2 * h2 * (scale = gTexBytesPerPixel[a9])) {
        n = lim / (w2 * scale);
        r->m16 = 3;
        spriteListCost += 1 + (s16)((h2 + n - 1) / n) * 11;
    } else {
        r->m16 = 2;
        spriteListCost += 12;
    }
}
