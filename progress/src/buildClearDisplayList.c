typedef struct { u32 w0; u32 w1; } Gwords;
typedef union { Gwords words; long long force; } Gfx;
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern Gfx *gfxDlMain;
extern s32 gPendingGeometryClear;

#define gCmd(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#define gDPSetCImg(pkt, width, img) gCmd(pkt, 0xFF100000 | (((width) - 1) & 0xFFF), img)
#define gDPFillRect(pkt, ulx, uly, lrx, lry) gCmd(pkt, 0xF6000000 | (((lrx) & 0x3FF) << 14) | (((lry) & 0x3FF) << 2), (((ulx) & 0x3FF) << 14) | (((uly) & 0x3FF) << 2))

/* Appends display list commands that clear the z-buffer (flag 0x40) and the color buffer (unless flag 0x80 is set) to the frame's display list. */ void buildClearDisplayList(void)
{
    gCmd(gfxDlMain++, 0xE3000A01, 0x300000);
    if (gPendingGeometryClear & 0x40) {
        gCmd(gfxDlMain++, 0xFE000000, 0x02000000);
        gCmd(gfxDlMain++, 0xF7000000, 0xFFFCFFFC);
        gDPSetCImg(gfxDlMain++, gfxClipWidth, 0x02000000);
        gDPFillRect(gfxDlMain++, 0, 0, gfxClipWidth - 1, gfxClipHeight - 1);
        gCmd(gfxDlMain++, 0xE7000000, 0);
    }
    gDPSetCImg(gfxDlMain++, gfxClipWidth, 0x01000000);
    if (!(gPendingGeometryClear & 0x80)) {
        gCmd(gfxDlMain++, 0xF7000000, 0x10001);
        gDPFillRect(gfxDlMain++, 0, 0, gfxClipWidth - 1, gfxClipHeight - 1);
    }
    gCmd(gfxDlMain++, 0xE7000000, 0);
}
