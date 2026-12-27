typedef struct 
{
  u8 r;
  u8 g;
  u8 b;
  u8 a;
} MenuColor;
typedef struct 
{
  u8 unk00[2];
  u8 enabled;
  u8 statsIndex;
  u8 *labels[6];
} MenuEntry;
extern MenuColor D_20B328;
extern u8 D_100F80[];
extern u8 D_20B32C[];
extern u8 D_20B3BC[];
extern u8 D_20B3C4[];
extern MenuEntry levelSelectEntries[];
extern u8 D_80030610[][2];
extern u8 D_80030BD0;
extern u8 *D_80030C34[];
extern u8 D_8004AE08[];
extern u8 gBlobSource[];
extern u8 D_80074C30;
extern u8 D_80074C31;
extern u8 levelSelectCol;
extern u8 levelSelectRow;
extern u8 levelSelectIndex;
extern u8 D_8007DC06;
extern u16 D_80075F48;
extern s32 gSharedBlobBuffer;
extern s32 *D_80074C24;
extern s32 D_80074C28;
extern s32 D_80074C2C;
extern f32 gSpriteScaleX;
extern f32 spriteScrollScale;
void loadBlobChunk(s32, s32, s32, s32);
s32 formatToBuffer(u8 *, u8 *, ...);
void drawTextString(u8 *, u8 *, s32, s16, u8, MenuColor, f32, f32);
void queueSprite(f32, f32, f32, f32, f32, f32, s16, s16, s32, s32, u16, u16, u8, u8, u8, u8);

/* Draws the item menu: frame, selected item's label and stats, the item grid with selection highlight, and the cursor. */ void drawItemMenu(void)
{
  u8 text[256];
  MenuColor textColor = D_20B328;
  s32 itemIndex;
  s32 row;
  s32 col;
  s32 iconIndex;
  queueSprite(0.0f, 0.0f, 0.0f, 0.0f, gSpriteScaleX, spriteScrollScale, 320, 240, gSharedBlobBuffer + 0x200, gSharedBlobBuffer, 0, 1, 255, 255, 255, 255);
  if (levelSelectIndex < 17) {
    if (levelSelectEntries[levelSelectIndex].enabled) {
      drawTextString(D_100F80, levelSelectEntries[levelSelectIndex].labels[D_8007DC06], 160, 194, 2, textColor, 1.0f, 1.0f);
      formatToBuffer(text, D_20B32C, D_80030610[levelSelectEntries[levelSelectIndex].statsIndex][1]);
      drawTextString(D_100F80, text, 207, 188, 2, textColor, 1.0f, 1.0f);
      formatToBuffer(text, D_20B32C, D_80030610[levelSelectEntries[levelSelectIndex].statsIndex][0]);
      drawTextString(D_100F80, text, 220, 210, 2, textColor, 1.0f, 1.0f);
    }
  } else if (levelSelectIndex == 19) {
    drawTextString(D_100F80, D_80030C34[D_8007DC06], 160, 194, 2, textColor, 1.0f, 1.0f);
  }
  formatToBuffer(text, D_20B3BC, D_80075F48);
  drawTextString(D_100F80, text, 233, 188, 0, textColor, 1.0f, 1.0f);
  drawTextString(D_100F80, D_20B3C4, 246, 210, 0, textColor, 1.0f, 1.0f);
  itemIndex = 0;
  for (row = 0; row < 5; row++) {
    for (col = 0; col < 4; col++, itemIndex++) {
      if ((u32) itemIndex >= 17) goto draw_cursor;
      if (levelSelectEntries[itemIndex].enabled) {
        iconIndex = itemIndex;
        if (itemIndex == 0 && D_80030BD0) iconIndex = 17;
        if (itemIndex == levelSelectIndex) {
          if (iconIndex != D_80074C30) {
            D_80074C30 = iconIndex;
            if (D_80074C31) D_80074C28 -= D_80074C2C;
            else D_80074C28 += D_80074C2C;
            D_80074C31 ^= 1;
            loadBlobChunk(D_80074C30 + 0x4d, D_80074C28, (s32) D_8004AE08, (s32) gBlobSource);
          }
          queueSprite(184.0f, 108.0f, 0.0f, 0.0f, gSpriteScaleX, spriteScrollScale, 104, 70, D_80074C28 + 0x200, D_80074C28, 0, 1, 255, 255, 255, 255);
        }
        queueSprite(col * 28 + 180, row * 17 + 19, 0.0f, 0.0f, gSpriteScaleX, spriteScrollScale, 24, 18, D_80074C24[iconIndex] + 0x200, D_80074C24[iconIndex], 0, 1, 255, 255, 255, 255);
      }
    }
  }
draw_cursor:
  queueSprite(levelSelectCol * 28 + 179, levelSelectRow * 17 + 17, 0.0f, 0.0f, gSpriteScaleX, spriteScrollScale, 32, 20, D_80074C24[18] + 0x20, D_80074C24[18], 0, 0, 255, 255, 255, 255);
}
