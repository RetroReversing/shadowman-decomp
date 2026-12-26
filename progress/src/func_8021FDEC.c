typedef struct {
    s16 x, y, w, h, w2, h2;
    s32 mC;
    s32 m10;
    u8 m14, m15;
    s16 m16;
    u8 m18, m19, m1A, m1B;
} Rec8021FDEC;
extern Rec8021FDEC *allocSpriteRecord(void);
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern s32 spriteListCost;
extern f32 gTexBytesPerPixel[];

void func_8021FDEC(s16 x, s16 y, s16 w, s16 h, s32 a4, s32 a5, u16 a6, u16 a7, u8 a8, u8 a9, u8 a10, u8 a11)
{
    Rec8021FDEC *r;
    s32 lim;
    f32 scale;
    s16 n;

    if (a11 == 0) return;
    if (x >= gfxClipWidth) return;
    if (x + w < 0) return;
    if (y >= gfxClipHeight) return;
    if (y + h < 0) return;
    r = allocSpriteRecord();
    if (r == NULL) return;
    r->x = x;
    r->y = y;
    r->w = w;
    r->h = h;
    r->w2 = w;
    r->h2 = h;
    r->mC = a4;
    r->m10 = a5;
    r->m14 = a6;
    r->m15 = a7;
    r->m18 = a8;
    r->m19 = a9;
    r->m1A = a10;
    r->m1B = a11;
    if (a5 != 0) {
        lim = 0x800;
        spriteListCost += 12;
    } else {
        lim = 0x1000;
    }
    if (lim < w * h * (scale = gTexBytesPerPixel[a7])) {
        n = lim / (w * scale);
        r->m16 = 1;
        spriteListCost += 1 + (s16)((h + n - 1) / n) * 11;
    } else {
        r->m16 = 0;
        spriteListCost += 12;
    }
}
