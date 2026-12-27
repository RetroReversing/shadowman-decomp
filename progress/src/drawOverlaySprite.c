typedef struct { char pad[4]; char *data; } OverlayAsset;
typedef struct { f32 x, y; char pad08[8]; OverlayAsset *asset; char padMid[0x54]; s32 value; } OverlayState;
extern OverlayState gOverlayState;
extern s32 frameBufferIndex;
extern char gOverlayFrames[];
void queueOverlaySpriteQuad(void);
void drawOverlayProgressBar(void);
void drawOverlayRangeBars(void);
void queueSpriteQuad(f32 x, f32 y, s32 u, s32 v, char *texture, char *frame, s32 color);

/* Draws one frame of the overlay: its two bar layers and a 64x64 sprite at the overlay position. The sprite's colour byte is gOverlayState.value * 0x20E1F0, minus the 0x20E1F4 threshold once it reaches it (the high bit is a flag that the byte drops). Returns 1. */
s32 drawOverlaySprite(void) {
    queueOverlaySpriteQuad();
    drawOverlayProgressBar();
    drawOverlayRangeBars();
    queueSpriteQuad(gOverlayState.x, gOverlayState.y, 0x40, 0x40, gOverlayState.asset->data + 0x200, gOverlayFrames + (frameBufferIndex << 9),
        (u8)({ u32 phase; if (!(*(f32 *)0x20E1F4 <= gOverlayState.value * *(f32 *)0x20E1F0)) phase = (s32)(gOverlayState.value * *(f32 *)0x20E1F0); else phase = (s32)(gOverlayState.value * *(f32 *)0x20E1F0 - *(f32 *)0x20E1F4) | 0x80000000; phase; }));
    return 1;
}
