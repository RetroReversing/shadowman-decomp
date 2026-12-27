typedef struct { u8 r, g, b, a; } Col94BC;
typedef struct { s32 f0; s32 f4; } Tex94BC;
typedef struct { s32 f0; f32 f4; s32 f8; Tex94BC *fC; u8 pad10[0x5B]; u8 f6B; u8 pad6C[0x1C]; s32 f88; } S94BC;
extern S94BC gOverlayState;
extern f32 gSpriteScaleX;
extern f32 spriteScrollScale;
extern u8 D_100F80[], D_20E204[];
extern void queueSprite(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 formatToBuffer(void *, void *, ...);
extern void drawTextString(void *, void *, s32, s16, s32, Col94BC, f32, f32);

/* Draws the HUD counter sprite, then its three-digit count (fmt at D_20E204) at the sprite's side. Text and sprite tint use gOverlayState.f6B as alpha. */ s32 drawHudCounter(void) {
    u8 countText[0x18];
    Col94BC textColor;
    f32 baseOffsetY = *(f32 *)0x20E21C;

    *(u32 *)&textColor = gOverlayState.f6B | 0x80808000;
    queueSprite(*(f32 *)0x20E220, gOverlayState.f4 + baseOffsetY, 0.0f, 0.0f, gSpriteScaleX, spriteScrollScale, 0x18, 0x18,
        gOverlayState.fC->f0 + 0x200, gOverlayState.fC->f0, 0, 1, textColor.r, textColor.g, textColor.b, textColor.a);
    formatToBuffer(countText, D_20E204, gOverlayState.f88);
    drawTextString(D_100F80, countText, 0x32, gOverlayState.f4 + baseOffsetY + *(f32 *)0x20E224, 0, textColor, *(f32 *)0x20E228, *(f32 *)0x20E228);
    return 1;
}
