typedef struct { u32 w0; u32 w1; } LGfx;

#define SH(v, s, w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
#define PKT(p, a, b) { LGfx *_g = (LGfx *)(p); _g->w0 = (a); _g->w1 = (u32)(b); }
#define SETIMG(p, f, s, w, i) PKT(p, SH(0xFD, 24, 8) | SH(f, 21, 3) | SH(s, 19, 2) | SH((w) - 1, 0, 12), i)
#define SETTILE(p, f, s, l, t) PKT(p, SH(0xF5, 24, 8) | SH(f, 21, 3) | SH(s, 19, 2) | SH(l, 9, 9), SH(t, 24, 3))
#define SYNC(p, c) PKT(p, SH(c, 24, 8), 0)
#define TILESIZE(p, c, t, x, y) PKT(p, SH(c, 24, 8), SH(t, 24, 3) | SH(x, 12, 12) | SH(y, 0, 12))
#define LOADTILE(p, i, f, s, b, w, h) { \
    SETIMG(p, f, s, w, i); \
    SETTILE(p, f, s, (((w) * (b)) + 7) >> 3, 7); \
    SYNC(p, 0xE6); \
    TILESIZE(p, 0xF4, 7, ((w) - 1) << 2, ((h) - 1) << 2); \
    SYNC(p, 0xE7); \
    SETTILE(p, f, s, (((w) * (b)) + 7) >> 3, 0); \
    TILESIZE(p, 0xF2, 0, ((w) - 1) << 2, ((h) - 1) << 2); \
}
#define LOADTILE4(p, i, f, w, h) { \
    SETIMG(p, f, 1, (w) >> 1, i); \
    SETTILE(p, f, 1, (((w) >> 1) + 7) >> 3, 7); \
    SYNC(p, 0xE6); \
    TILESIZE(p, 0xF4, 7, ((w) - 1) << 1, ((h) - 1) << 2); \
    SYNC(p, 0xE7); \
    SETTILE(p, f, 0, (((w) >> 1) + 7) >> 3, 0); \
    TILESIZE(p, 0xF2, 0, ((w) - 1) << 2, ((h) - 1) << 2); \
}

LGfx *gfxLoadTexTile(LGfx *gfx, u8 size, s32 fmt, void *image, s16 width, s16 height)
{
    switch (size) {
    case 0:
        LOADTILE4(gfx++, image, fmt, width, height);
        break;
    case 1:
        LOADTILE(gfx++, image, fmt, 1, 1, width, height);
        break;
    case 2:
        LOADTILE(gfx++, image, fmt, 2, 2, width, height);
        break;
    case 3:
        LOADTILE(gfx++, image, fmt, 3, 2, width, height);
        break;
    }
    return gfx;
}
