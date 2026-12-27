typedef struct {
    s32 active;
    s32 frames;
} OverlayTimer;

typedef struct {
    f32 centerX;
    f32 centerY;
    s32 frame;
    s32 blobA;
    s32 blobB;
    s32 flags;
    OverlayTimer timers[5];
    u8 scratch[0x28];
} LevelOverlayState;

extern LevelOverlayState gOverlayState;
extern u8 D_8004AE08[];
extern u8 gOverlayFrames[];
extern u8 D_8007DB84;
s32 relocateBlob();
void setOverlayFlag();
void memsetBytes();

/* Sets up the level overlay: the screen centre, the two blobs, the five 180-frame timers and the
 * default flag bits, then clears the scratch buffers. */
s32 initLevelOverlay(f32 centerX, f32 centerY, s32 unused, u8 useAltBlob) {
    LevelOverlayState *p;

    gOverlayState.centerX = centerX;
    gOverlayState.centerY = centerY;
    gOverlayState.frame = 0;
    if (useAltBlob == 0) {
        gOverlayState.blobB = relocateBlob(D_8004AE08, 2, 0);
    } else {
        gOverlayState.blobB = relocateBlob(D_8004AE08, 3, 0);
    }
    {
        s32 v = relocateBlob(D_8004AE08, 0, 0);
        p = &gOverlayState;
        p->blobA = v;
    }
    setOverlayFlag(1, D_8007DB84);
    setOverlayFlag(2, 1);
    setOverlayFlag(4, 1);
    setOverlayFlag(8, 1);
    setOverlayFlag(0x10, 1);
    p->timers[0].active = 1;
    p->timers[0].frames = 0xB4;
    p->timers[4].active = 1;
    p->timers[4].frames = 0xB4;
    p->timers[1].active = 1;
    p->timers[1].frames = 0xB4;
    p->timers[2].active = 1;
    p->timers[2].frames = 0xB4;
    p->timers[3].active = 1;
    p->timers[3].frames = 0xB4;
    memsetBytes(p->scratch, 0, 0x28);
    memsetBytes(gOverlayFrames, 0, 0x400);
    return 1;
}
