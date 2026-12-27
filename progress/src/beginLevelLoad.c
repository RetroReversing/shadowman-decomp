typedef struct { s32 a, b, c, d, e; } Blk5;
typedef struct { s32 pad[3]; s32 w; } DB68;
typedef struct { u8 pad0[0xD2]; u16 flags; } Ent8A;
typedef struct { s32 pad; Ent8A *ent; } Mid8A;
typedef struct { s32 pad; Mid8A *mid; } Root8A;
s32 getBlobEntrySize(void *, s32);
void waitPiDmaDone(void);
void flushFrameBufferCache(void);
void initTextWindow(void *);
Root8A *loadRelocatedBlob(void *, s32, Blk5 *);
void sendPulseRequest(void);
void requestDmaSync(void *);
void relocateBlob(void *, s32, s32);
void flushCacheEntries(s32);
s32 allocCacheBlock(s32);
void forEachFlaggedNode(s32, s32, void *);
s32 gameFlagIsSet(s32);
extern Blk5 D_201424;
extern u8 D_109620[];
extern u8 D_228904[];
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern u16 *gFrameBuffers[];
extern u16 *gSharedBlobBuffer;
extern s8 gDrainFramesRequested;
extern s32 frameBufferIndex;
extern s32 gPointListD;
extern u8 D_8004ADF8[];
extern u8 D_8004AE08[];
extern s8 D_8004DF42;
extern void *gSpeechScriptBase;
extern u8 D_80059640;
extern s32 D_80059644;
extern Root8A *menuLayoutBase;
extern void *D_80059668;
extern u8 fallbackModelSlot;
extern DB68 D_8007DB68;
extern u8 gMenuState[];

/* Starts a level load: snapshots the previous frame into the new frame buffer, loads the level blob, and sets the flag-based entity state. */ void beginLevelLoad(void) {
    Blk5 blobArgs;
    u16 *dstPixel;
    u16 *srcPixel;
    s32 pixelIndex;

    blobArgs = D_201424;
    flushCacheEntries(0);
    D_8007DB68.w &= ~0x7F00;
    forEachFlaggedNode(gPointListD, 0x10, D_109620);
    waitPiDmaDone();
    D_8004DF42 = 0;
    requestDmaSync(gMenuState);
    sendPulseRequest();
    dstPixel = gSharedBlobBuffer;
    srcPixel = gFrameBuffers[(frameBufferIndex + 1) % 2];
    for (pixelIndex = 0; pixelIndex < gfxClipWidth * gfxClipHeight; pixelIndex++) {
        *dstPixel++ = *srcPixel++ | 1;
    }
    gDrainFramesRequested = 1;
    gSpeechScriptBase = D_228904;
    flushFrameBufferCache();
    menuLayoutBase = loadRelocatedBlob(D_8004ADF8, 1, &blobArgs);
    if (menuLayoutBase == NULL) {
        gDrainFramesRequested = 1;
        gSpeechScriptBase = D_80059668;
    }
    initTextWindow(menuLayoutBase->mid);
    D_80059640 = fallbackModelSlot;
    D_80059644 = allocCacheBlock(getBlobEntrySize(D_8004AE08, 4));
    relocateBlob(D_8004AE08, 4, D_80059644);
    if (gameFlagIsSet(0xA3) != 0) {
        menuLayoutBase->mid->ent->flags |= 0x80;
    }
}
