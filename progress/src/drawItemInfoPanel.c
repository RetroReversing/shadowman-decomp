typedef struct { u8 r, g, b, a; } Color;
typedef struct { u8 pad00[0x20]; Color color; } Style;
typedef struct { u8 pad00[0x28]; Style **style; u8 pad2C[0xC]; s16 id; } Item;
extern void drawTextString(void *, s32, s16, s16, s32, Color, f32, f32);
extern f32 getHudFadeScale(void *, s16);
extern void getActorDisplayScale(void *, s16, f32 *, f32 *);
extern s32 lookupItemLabel(s32);
extern u8 D_100F80[];
extern s32 D_80046398[][6];
extern s32 D_80046500[];
extern s32 D_80046518[];
extern s32 D_80046530[];
extern s32 D_80046548[];
extern u16 gCurrentRecord[];
extern u8 pendingLevel[];

/* Draws the item info panel: a title and footer label plus one row per collected item ID, all faded by the item's alpha. */ void drawItemInfoPanel(Item *arg0) {
    Color color;
    f32 scaleX;
    f32 scaleY;
    s32 textX;
    s16 textY;
    u32 row;
    u16 *idPtr;

    color = (*arg0->style)->color;
    getActorDisplayScale(arg0, arg0->id, &scaleX, &scaleY);
    color.a = (u32)(getHudFadeScale(arg0, arg0->id) * 255.0f);
    textX = 0x64;
    textY = 0x37;
    drawTextString(D_100F80, D_80046500[pendingLevel[0x8E]], textX, textY, 2, color, scaleX, scaleY);
    drawTextString(D_100F80, D_80046518[pendingLevel[0x8E]], textX, textY, 0, color, scaleX, scaleY);
    textY += D_100F80[0] & 0x7F;
    for (row = 0, idPtr = gCurrentRecord; row < 15; row++, idPtr++) {
        if (*idPtr != 0) {
            drawTextString(D_100F80, D_80046398[row][pendingLevel[0x8E]], textX, textY, 2, color, scaleX, scaleY);
            drawTextString(D_100F80, lookupItemLabel(*idPtr), textX, textY, 0, color, scaleX, scaleY);
            textY += D_100F80[0] & 0x7F;
        }
    }
    drawTextString(D_100F80, D_80046530[pendingLevel[0x8E]], textX, textY, 2, color, scaleX, scaleY);
    drawTextString(D_100F80, D_80046548[pendingLevel[0x8E]], textX, textY, 0, color, scaleX, scaleY);
}
