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

/* Appends the RDP commands that load a texture into tile 0 of the display list: the image address, tile setup, and tile size. texSize selects the texel size (0 = 4-bit, 1 = 8-bit, 2 = 16-bit, 3 = 32-bit). Returns the position after the last command. */
LGfx *gfxLoadTexTile(LGfx *gfx, u8 texSize, s32 texFmt, void *imageAddr, s16 texWidth, s16 texHeight)
{
    switch (texSize) {
    case 0:
        LOADTILE4(gfx++, imageAddr, texFmt, texWidth, texHeight);
        break;
    case 1:
        LOADTILE(gfx++, imageAddr, texFmt, 1, 1, texWidth, texHeight);
        break;
    case 2:
        LOADTILE(gfx++, imageAddr, texFmt, 2, 2, texWidth, texHeight);
        break;
    case 3:
        LOADTILE(gfx++, imageAddr, texFmt, 3, 2, texWidth, texHeight);
        break;
    }
    return gfx;
}
