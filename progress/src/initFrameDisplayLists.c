typedef struct { u32 w0; u32 w1; } GfxCmd;
typedef struct { GfxCmd main[0x200]; GfxCmd second[0x80]; GfxCmd third[0x80]; u8 pad[0x88]; } FrameLists;
extern FrameLists frameDataBuffers[];
extern s32 frameBufferIndex;
extern u32 gFrameBuffers[];
extern u32 gSharedBlobBuffer;
extern s32 gPendingGeometryClear;
extern GfxCmd *D_80053878;
extern GfxCmd *gfxDlMain;
extern GfxCmd *gfxDlMainStart;
extern GfxCmd *D_80053884;
extern GfxCmd *gfxDlOverlay;
extern GfxCmd *D_8005699C;
extern GfxCmd *D_800569A0;
extern GfxCmd *gfxDlPrimary;
extern GfxCmd *D_800569A8;

#define GCMD(pkt, a, b) { GfxCmd *_g = (GfxCmd *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
#define RMODE(pkt, a, b) { if (gPendingGeometryClear & 0x40) { GCMD(pkt, 0xE200001C, a); } else { GCMD(pkt, 0xE200001C, b); } }

/* Starts the display lists for the current frame buffer: the main list gets the framebuffer setup, the overlay list gets render-mode setup, and the fill list gets its fill-mode commands. */ void initFrameDisplayLists(void)
{
    GfxCmd *p;
    GfxCmd *overlayList;
    GfxCmd *fillList;
    s32 frameIndex = frameBufferIndex;

    gfxDlMain = frameDataBuffers[frameIndex].main;
    overlayList = frameDataBuffers[frameIndex].second;
    gfxDlMainStart = gfxDlMain;
    D_80053878 = gfxDlMain + 0x200;
    D_8005699C = overlayList;
    D_80053884 = overlayList + 0x80;
    gfxDlOverlay = overlayList;
    gfxDlPrimary = (fillList = frameDataBuffers[frameIndex].third);
    D_800569A8 = fillList;
    D_800569A0 = fillList + 0x80;
    GCMD(gfxDlMain++, 0xDB060000, 0);
    GCMD(gfxDlMain++, 0xDB060004, gFrameBuffers[frameIndex]);
    GCMD(gfxDlMain++, 0xDB060008, gSharedBlobBuffer);
    GCMD(gfxDlMain++, 0xE7000000, 0);
    GCMD(gfxDlOverlay++, 0xE7000000, 0);
    GCMD(gfxDlOverlay++, 0xE3001001, 0);
    RMODE(gfxDlOverlay++, 0x504A50, 0x504240);
    GCMD(gfxDlOverlay++, 0xE3001801, 0x80);
    GCMD(gfxDlPrimary++, 0xE7000000, 0);
    RMODE(gfxDlPrimary++, 0x553078, 0x553048);
}
