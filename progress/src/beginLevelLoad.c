typedef struct { s32 a, b, c, d, e; } Blk5;
typedef struct { s32 pad[3]; s32 w; } DB68;
typedef struct { u8 pad0[0xD2]; u16 flags; } Ent8A;
typedef struct { s32 pad; Ent8A *ent; } Mid8A;
typedef struct { s32 pad; Mid8A *mid; } Root8A;
s32 getBlobEntryWord(void *, s32);
void waitPiDmaDone(void);
void flushFrameBufferCache(void);
void initTextWindow(void *);
Root8A *loadRelocatedBlob(void *, s32, Blk5 *);
void func_8022B090(void);
void requestDmaSync(void *);
void relocateBlob(void *, s32, s32);
void flushCacheEntries(s32);
s32 allocCacheBlock(s32);
void func_80266BA4(s32, s32, void *);
s32 gameFlagIsSet(s32);
extern Blk5 D_201424;
extern u8 D_109620[];
extern u8 D_228904[];
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern u16 *frameBuffers[];
extern u16 *D_8002C11C;
extern s8 D_8002C1BC;
extern s32 frameBufferIndex;
extern s32 gPointListD;
extern u8 D_8004ADF8[];
extern u8 D_8004AE08[];
extern s8 D_8004DF42;
extern void *D_80052778;
extern u8 D_80059640;
extern s32 D_80059644;
extern Root8A *D_80059648;
extern void *D_80059668;
extern u8 D_800755D9;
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
    func_80266BA4(gPointListD, 0x10, D_109620);
    waitPiDmaDone();
    D_8004DF42 = 0;
    requestDmaSync(gMenuState);
    func_8022B090();
    dstPixel = D_8002C11C;
    srcPixel = frameBuffers[(frameBufferIndex + 1) % 2];
    for (pixelIndex = 0; pixelIndex < gfxClipWidth * gfxClipHeight; pixelIndex++) {
        *dstPixel++ = *srcPixel++ | 1;
    }
    D_8002C1BC = 1;
    D_80052778 = D_228904;
    flushFrameBufferCache();
    D_80059648 = loadRelocatedBlob(D_8004ADF8, 1, &blobArgs);
    if (D_80059648 == NULL) {
        D_8002C1BC = 1;
        D_80052778 = D_80059668;
    }
    initTextWindow(D_80059648->mid);
    D_80059640 = D_800755D9;
    D_80059644 = allocCacheBlock(getBlobEntryWord(D_8004AE08, 4));
    relocateBlob(D_8004AE08, 4, D_80059644);
    if (gameFlagIsSet(0xA3) != 0) {
        D_80059648->mid->ent->flags |= 0x80;
    }
}
