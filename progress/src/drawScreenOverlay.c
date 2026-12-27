s32 queueSpriteRecord(s32, s32, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);
void requestGeometryClear(void);
s32 updateTextWindow(void);
void func_8022AD94(s32);
s32 func_8022DEA0(void);
void updateScreenFade(void);
void advanceFrameTimers(void);
void releaseCacheSlotsByOwner(s32);
void flushCacheEntries(s32);
void advanceMenuSequences(s32);
typedef struct { u32 w0; u32 w1; } Gfx2;
extern s16 gfxClipWidth;
extern s16 gfxClipHeight;
extern s32 gSharedBlobBuffer;
extern s8 gDrainFramesRequested;
extern s32 gInputFlags;
extern s32 gInputPressed;
extern s32 gSpeechScriptBase;
extern Gfx2 *gfxDlMain;
extern u8 gIntensityTable[];
extern s32 D_80059644;
extern s32 menuLayoutBase;
extern s32 D_80059668;
extern u32 D_8007DB68[];

/* Queues this frame's screen overlay: a full-screen tinted quad, then runs the fade state and starts the pending transition when one is requested. */ void drawScreenOverlay(void) {
    Gfx2 *dlPtr;

    advanceMenuSequences(0x10);
    advanceFrameTimers();
    dlPtr = gfxDlMain++;
    dlPtr->w0 = 0xD9FFFFFF;
    dlPtr->w1 = 0x200404;
    dlPtr = gfxDlMain++;
    dlPtr->w0 = 0xE200001C;
    dlPtr->w1 = 0x0F0A4000;
    queueSpriteRecord(0, 0, gfxClipWidth, gfxClipHeight, gSharedBlobBuffer, 0, 0, 2, gIntensityTable[0x50], gIntensityTable[0x50], gIntensityTable[0x50], 0xFF);
    if (!(func_8022DEA0() & 0xFF)) {
        if (D_8007DB68[3] & 0x7F00) {
            gInputFlags = -1;
            gInputPressed = 0;
            gDrainFramesRequested = 1;
            gSpeechScriptBase = D_80059668;
            requestGeometryClear();
            func_8022AD94(menuLayoutBase);
            releaseCacheSlotsByOwner(D_80059644);
            flushCacheEntries(1);
        } else if (updateTextWindow() == 0) {
            D_8007DB68[3] = (D_8007DB68[3] & ~0x7F00) | 0x100;
        }
    }
    updateScreenFade();
}
