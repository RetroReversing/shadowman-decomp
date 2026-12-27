typedef struct { u8 r, g, b, a; } Col9604;
typedef struct { s32 f0; s32 f4; s32 f8; } Tex9604;
typedef struct { s32 f0; f32 f4; s32 f8; Tex9604 *fC; u8 pad10[0x5B]; u8 f6B; u8 pad6C[0x18]; s32 f84; } S9604;
extern S9604 gOverlayState;
extern f32 gSpriteScaleX;
extern f32 spriteScrollScale;
extern u8 hudTextBank[], counterFormat[];
extern void queueSprite(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 formatToBuffer(void *, void *, ...);
extern void drawTextString(void *, void *, s32, s16, s32, Col9604, f32, f32);

/* Draws the counter HUD: a sprite icon, then the counter value formatted as %02d beside it. */
s32 drawCounterHud(void) {
    u8 text[0x18];
    Col9604 color;
    f32 rowOffset = *(f32 *)0x20E234;

    *(u32 *)&color = gOverlayState.f6B | 0x80808000;
    queueSprite(*(f32 *)0x20E238, gOverlayState.f4 + rowOffset, 0.0f, 0.0f, gSpriteScaleX, spriteScrollScale, 0x18, 0x18,
        gOverlayState.fC->f8 + 0x200, gOverlayState.fC->f8, 0, 1, color.r, color.g, color.b, color.a);
    formatToBuffer(text, counterFormat, gOverlayState.f84);
    drawTextString(hudTextBank, text, 0x4A, gOverlayState.f4 + rowOffset + *(f32 *)0x20E23C, 0, color, *(f32 *)0x20E240, *(f32 *)0x20E240);
    return 1;
}
