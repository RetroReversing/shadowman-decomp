typedef struct { u8 r, g, b, a; } Col9374;
typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; } Tex9374;
typedef struct { s32 f0; f32 f4; s32 f8; Tex9374 *fC; u8 pad10[0x5B]; u8 f6B; u8 pad6C[0x20]; s32 f8C; s32 f90; } S9374;
extern S9374 gOverlayState;
extern f32 gSpriteScaleX;
extern f32 spriteScrollScale;
extern u8 D_100F80[], D_20E204[];
extern void queueSprite(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 formatToBuffer(void *, void *, ...);
extern void drawTextString(void *, void *, s32, s16, s32, Col9374, f32, f32);

/* Draws the overlay's second icon sprite and its formatted value text, tinted by the overlay's alpha byte; always returns 1. */ s32 drawOverlayAltValue(void) {
    u8 text[0x18];
    Col9374 tint;
    f32 yOffset = *(f32 *)0x20E244;

    *(u32 *)&tint = gOverlayState.f6B | 0x80808000;
    queueSprite(*(f32 *)0x20E248, gOverlayState.f4 + yOffset, 0.0f, 0.0f, gSpriteScaleX, spriteScrollScale, 0x18, 0x18,
        gOverlayState.fC->fC + 0x200, gOverlayState.fC->fC, 0, 1, tint.r, tint.g, tint.b, tint.a);
    formatToBuffer(text, D_20E204, gOverlayState.f90);
    drawTextString(D_100F80, text, 0x62, gOverlayState.f4 + yOffset + *(f32 *)0x20E24C, 0, tint, *(f32 *)0x20E250, *(f32 *)0x20E250);
    return 1;
}
