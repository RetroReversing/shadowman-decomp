typedef struct {
    f32 x, y;
    s32 pad[2];
    s32 *p10;
    s32 pad2[0x15];
    s32 f68;
    s32 pad3[3];
    s32 f78;
    s32 f7C;
} S75AA8_B;
typedef struct { char p0[0x3e]; s16 m3e; char p40[0x1c0]; } E756A0;
extern S75AA8_B gOverlayState;
extern E756A0 gOverlayFrames[];
extern s32 frameBufferIndex;
extern f32 D_0020E1F8;
void drawOverlayQuad(void);
void randomizeOverlayTint(void);
void drawOverlayRangeBarsAlt(void);
void drawOverlayMeter(void);
void drawHudMeters(void);
void queueSpriteQuad(f32, f32, s32, s32, s32, E756A0 *, u8);

/* Draws one frame of the timed overlay: refreshes the HUD layers, clears this frame's sprite flag, runs the end-of-timer hook once, then queues the overlay quad with an alpha computed from the remaining time. */ s32 drawTimedOverlay(void) {
    drawOverlayQuad();
    drawOverlayRangeBarsAlt();
    drawOverlayMeter();
    drawHudMeters();
    gOverlayFrames[frameBufferIndex].m3e = 0;
    if (gOverlayState.f7C != 0 && gOverlayState.f7C == gOverlayState.f78) {
        randomizeOverlayTint();
    }
    queueSpriteQuad(gOverlayState.x, gOverlayState.y, 0x40, 0x40, gOverlayState.p10[1] + 0x200, &gOverlayFrames[frameBufferIndex], ({ f32 t = gOverlayState.f68 * *(f32 *)0x20E1F8; f32 k = *(f32 *)0x20E1FC; u32 r; if (!(k <= t)) { r = (s32)t; } else { r = (s32)(t - k); r = r | 0x80000000; } r; }));
    return 1;
}
