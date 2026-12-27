typedef struct { u32 w0, w1; } Gwords;
typedef union { Gwords words; s64 force; } Gfx;
typedef struct { s16 values[15]; } VideoConfig;
typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    s32 values[10];
} DebugStats;
typedef struct {
    char position[128];
    DebugStats stats;
    char timing[64];
} DebugFrame;
typedef struct {
    u8 pad[0x24];
    Vec3f pos;
    u8 pad2[0x41];
    s8 mode;
} DebugPlayer;

extern u32 sumSlotListCounts(void);
extern s32 func_80104130(void);
extern void initSlotTable(void);
extern void snapshotDmaStats(DebugStats *);
extern void mtxFloatToFixed(void *, void *);
extern void setupBiquadCoeffs(f32 *, s16 *, f32, f32, f32, f32, f32);
extern void mtxFloatFromScale(void *, f32, f32, f32);
extern void osRecvMesg(void *, s32, s32);
extern s32 formatToBuffer(char *, const char *, ...);
extern void *func_8021D4C0(void);
extern void drainPendingFrames(void);
extern void initGameSystems(void);
extern void initFrameDisplayLists(void);
extern void buildFrameTask(void);
extern void submitFrameTask(void);
extern void resetGfxBufferForFrame(void);
extern void func_8021F1E0(void);
extern void drawNodeList(void);
extern void resetSpriteList(void);
extern void drawSpriteList(void);
extern void drawTextLabel(void *, char *, s32, s32, s32, s32, s32, s32);
extern void drawCenteredText(void *, char *, s32, s32, s32, s32, s32);
extern void updateControllerState(void);
extern void throttleFrameTiming(s32);
extern void buildClearDisplayList(void);
extern void emitPendingGeometryClears(s32);
extern void setupVideoHeapReserves(void);
extern void expireUnusedCacheEntries(void);
extern void func_80230AA0(void);
extern void emitOverlayStateResetDl(void);
extern void func_80246710(void);

extern s32 D_1007A0;
extern const char D_200000[], D_20002C[], D_200038[];
extern VideoConfig D_202520[], gCurrentRecord;
extern u8 D_80000326;
extern s32 gDrawFlags;
extern s32 D_8002C100, D_8002C120;
extern u16 gfxClipWidth, gfxClipHeight;
extern s32 gPendingFrameCount;
extern u8 gDrainFramesRequested, overlayDlEmitted, D_8002C1BE;
extern s32 frameBufferIndex;
extern u8 gMsgBusy;
extern s32 activeTeam;
extern s32 D_80052760, gFragDecaySteps;
extern void (*gSpeechScriptBase)(void);
extern f32 D_80052780[16], D_800527C0, D_800527C4;
extern s32 gFrameMsgQueue;
extern Gfx *gfxDlMain, *gfxDlOverlay;
typedef struct { u8 pad0[0x40]; f32 proj[16]; u16 persp; u8 pad82[0x1806]; } Fr; extern Fr D_80053888[];
extern s32 gPendingGeometryClear;
extern Vec3f *stepHeightState;
extern s32 activeCameraMode;
extern DebugPlayer levelTarget;

#define gCmd(pkt, a, b) { Gfx *cmd = (pkt); cmd->words.w0 = (a); cmd->words.w1 = (b); }

typedef struct Rec_func_8021D5A0_matrix {
    u8 pad0[0x80];
    u16 m80;
} Rec_func_8021D5A0_matrix;
void func_8021D5A0(void)
{
    DebugFrame debug;

    D_800527C4 = 15.0f;
    D_800527C0 = 20000.0f;
    gCurrentRecord = D_202520[D_80000326];
    initGameSystems();
    setupVideoHeapReserves();
    initSlotTable();

    for (;;) {
        f32 aspect;
        Rec_func_8021D5A0_matrix *matrix;
        void *identity;

        initFrameDisplayLists();
        resetGfxBufferForFrame();
        resetSpriteList();
        func_8021F1E0();
        updateControllerState();
        D_80052760 = 0;
        gPendingGeometryClear &= ~0x3F;

        gCmd(gfxDlMain++, 0xDE000000, (u32)&D_8002C120);
        gCmd(gfxDlMain++, 0xDC080008, (u32)&D_8002C100);
        gCmd(gfxDlMain++, 0xED000000,
             (((s32)(gfxClipWidth * (4.0f)) & 0xFFF) << 12) |
             ((s32)(gfxClipHeight * (4.0f)) & 0xFFF));
        buildClearDisplayList();

        aspect = (f32)gfxClipWidth / gfxClipHeight;
        setupBiquadCoeffs(D_80053888[frameBufferIndex].proj,
                      (s16 *)&D_80053888[frameBufferIndex].persp,
                      90.0f / aspect, aspect, D_800527C4, D_800527C0, 1.0f);
        mtxFloatToFixed(D_80053888[frameBufferIndex].proj, &D_80053888[frameBufferIndex]);

        gCmd(gfxDlMain++, 0xDB0E0000, D_80053888[frameBufferIndex].persp);
        gCmd(gfxDlMain++, 0xDA380007, (u32)&D_80053888[frameBufferIndex]);
        mtxFloatFromScale(D_80052780, 1.0f, 1.0f, -1.0f);
        identity = func_8021D4C0();
        mtxFloatToFixed(D_80052780, identity);

        gCmd(gfxDlMain++, 0xDA380003, (u32)identity);
        gCmd(gfxDlMain++, 0xE3000A01, 0);
        gCmd(gfxDlMain++, 0xD7000002, 0x80008000);
        gCmd(gfxDlMain++, 0xFC121824, 0xFF33FFFF);
        gCmd(gfxDlMain++, 0xE3001001, 0x8000);
        if (D_8002C1BE != 0) {
            gCmd(gfxDlMain++, 0xE3001201, 0);
        }
        if (gSpeechScriptBase != NULL) {
            gSpeechScriptBase();
        }
        emitPendingGeometryClears(0x3F);
        expireUnusedCacheEntries();
        func_80230AA0();

        if (gDrawFlags & 1) {
            u32 time;
            s32 rate;
            if (activeCameraMode == 2 || activeCameraMode == 5 || activeCameraMode == 4) {
                time = sumSlotListCounts() >> 10;
                rate = func_80104130();
                formatToBuffer(debug.position, D_200000,
                             (s32)stepHeightState->x, (s32)stepHeightState->y, (s32)stepHeightState->z,
                             time, rate, activeTeam, gFragDecaySteps);
            } else {
                time = sumSlotListCounts() >> 10;
                rate = func_80104130();
                formatToBuffer(debug.position, D_200000,
                             (s32)levelTarget.pos.x, (s32)levelTarget.pos.y, (s32)levelTarget.pos.z,
                             time, rate, levelTarget.mode, gFragDecaySteps);
            }
            if (gMsgBusy != 0) {
                formatToBuffer(debug.position, D_20002C, debug.position);
            }
            drawCenteredText(&D_1007A0, debug.position, 0x14, 0xFF, 0xFF, 0xFF, 0xFF);
        }

        if (gDrawFlags & 0x400) {
            func_80246710();
        }
        if (gDrawFlags & 0x10) {
            snapshotDmaStats(&debug.stats);
            formatToBuffer(debug.timing, D_200038, debug.stats.values[2], debug.stats.values[1]);
            drawTextLabel(&D_1007A0, debug.timing, 0x14, 0xB4, 0xFF, 0xFF, 0xFF, 0xFF);
        }
        if (overlayDlEmitted != 0) {
            emitOverlayStateResetDl();
        }
        gCmd(gfxDlOverlay++, 0xE7000000, 0);
        gCmd(gfxDlOverlay++, 0xE3000C00, 0);
        gCmd(gfxDlOverlay++, 0xE2001D00, 4);
        gCmd(gfxDlOverlay++, 0xFC119623, 0xFF2FFFFF);
        drawNodeList();
        drawSpriteList();
        buildFrameTask();
        throttleFrameTiming(1);
        if (gPendingFrameCount > 0) {
            osRecvMesg(&gFrameMsgQueue, 0, 1);
            gPendingFrameCount--;
        }
        if (gDrainFramesRequested != 0) {
            drainPendingFrames();
        } else {
            throttleFrameTiming(2);
            submitFrameTask();
            gPendingFrameCount++;
        }
    }
}
