// func_8025E214 None 2515 None None
typedef struct {
    u8 r, g, b, a;
} Color;

typedef struct {
    s16 id;
    u8 icon;
    u8 flags;
    s16 detailType;
    s16 count;
    const char *names[6];
} MenuEntry;

typedef struct {
    u16 values[15];
} VideoConfig;

typedef struct {
    u8 padding[0x8E];
    u8 language;
} MenuState;

extern s32 formatToBuffer(char *, const char *, ...);
extern void func_8011BFB0(char *, const char *);
extern void queueSprite(f32, f32, f32, f32, f32, f32,
                         s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void drawTextString(const void *, char *, s32, s32, s32, Color, f32, f32);
extern const char *lookupItemLabel(u16);
extern const u8 D_100F80[];
extern const char D_20B078[], D_20B210[], D_20B280[];
extern s32 gSharedBlobBuffer;
extern f32 gSpriteScaleX, spriteScrollScale;
extern MenuEntry gTrackedObjects[];
extern const char *D_80030BD4[], *D_80030BEC[], *D_80030C04[], *D_80030C1C[];
extern u32 gFragDecaySteps;
extern s32 D_800590B0;
extern VideoConfig gCurrentRecord;
extern s32 *D_80074C20;
extern u8 levelStateFlags, D_80074C33, gMenuCursorCol, gMenuCursorRow, gMenuCursorIndex;
extern u32 D_80074C40;
extern MenuState pendingLevel;
extern u8 D_8007DC06;

void func_8025E214(void) {
    Color color;
    char text[256];
    s32 x;
    s32 y;
    s32 textY;
    s32 row;
    s32 col;
    s32 i;

    queueSprite(0.0f, 0.0f, 0.0f, 0.0f, gSpriteScaleX, spriteScrollScale, 320, 240, gSharedBlobBuffer + 0x200, gSharedBlobBuffer, 0, 1, 255, 255, 255, 255);
    if (++D_80074C33 >= 12) {
        D_80074C33 = 0;
    }
    i = (D_80074C33 >> 2) + 26;
    x = gMenuCursorCol * 31 + 86;
    y = gMenuCursorRow * 27 + 26;
    if ((gTrackedObjects[gMenuCursorIndex].flags & 8) && (gTrackedObjects[gMenuCursorIndex].flags & levelStateFlags)) {
        color.r = color.g = color.b = 255;
    } else {
        color.r = 255;
        color.g = color.b = 0;
    }
    queueSprite(x, y, 0.0f, 0.0f, gSpriteScaleX, spriteScrollScale, 32, 24, D_80074C20[i] + 32, D_80074C20[i], 0, 0, color.r, color.g, color.b, 255);

    if ((gTrackedObjects[gMenuCursorIndex].flags & 8) && (gTrackedObjects[gMenuCursorIndex].flags & levelStateFlags)) {
        textY = 0;
        color.r = color.g = color.b = color.a = 255;
        if (D_800590B0 == 0 && gTrackedObjects[gMenuCursorIndex].detailType != 2) {
            D_80074C40 += gFragDecaySteps;
            if (D_80074C40 >= 360.0f) {
                D_80074C40 -= 360.0f;
            }
        } else {
            D_80074C40 = 0;
        }
        switch (D_80074C40 / 180) {
        case 0:
            if (gTrackedObjects[gMenuCursorIndex].count != -1) {
                formatToBuffer(text, D_20B078, gTrackedObjects[gMenuCursorIndex].names[D_8007DC06], gTrackedObjects[gMenuCursorIndex].count);
} else if (gTrackedObjects[gMenuCursorIndex].id == 7) { if (levelStateFlags == 2) { func_8011BFB0(text, D_80030BD4[D_8007DC06]); } else { func_8011BFB0(text, gTrackedObjects[gMenuCursorIndex].names[D_8007DC06]); } } else { func_8011BFB0(text, gTrackedObjects[gMenuCursorIndex].names[D_8007DC06]); }
            textY = 205;
            break;
        case 1:
            switch (gTrackedObjects[gMenuCursorIndex].detailType) {
            case 0:
                formatToBuffer(text, D_20B210, lookupItemLabel(gCurrentRecord.values[8]), lookupItemLabel(gCurrentRecord.values[9]), D_80030BEC[pendingLevel.language], lookupItemLabel(gCurrentRecord.values[6]), D_80030C04[pendingLevel.language]);
                textY = 200;
                break;
            case 1:
                formatToBuffer(text, D_20B280, lookupItemLabel(gCurrentRecord.values[8]), lookupItemLabel(gCurrentRecord.values[9]), lookupItemLabel(gCurrentRecord.values[6]), D_80030C1C[D_8007DC06]);
                textY = 205;
                break;
            }
            break;
        }
        drawTextString(D_100F80, text, 0, textY, 1, color, 1.0f, 1.0f);
    }

    i = 0;
    for (row = 0; row < 6; row++) {
        for (col = 0; col < 5; col++, i++) {
            if (i >= 30) {
                return;
            }
            if (gTrackedObjects[i].id != -1 && (gTrackedObjects[i].flags & 0x38)) {
                if (gTrackedObjects[i].flags & 0x10) {
                    x = 40;
                    y = 95;
                    color.r = color.g = color.b = color.a = 255;
                } else if (gTrackedObjects[i].flags & 0x20) {
                    x = 257;
                    y = 95;
                    color.r = color.g = color.b = color.a = 255;
                } else {
                    x = col * 31 + 86;
                    y = row * 27 + 26;
                    if (gTrackedObjects[i].flags & levelStateFlags) {
                        color.r = color.g = color.b = color.a = 255;
                    } else {
                        color.r = color.g = color.b = 150;
                        color.a = 128;
                    }
                }
                queueSprite(x, y, 0.0f, 0.0f, gSpriteScaleX, spriteScrollScale, 32, 24, D_80074C20[gTrackedObjects[i].icon] + 32, D_80074C20[gTrackedObjects[i].icon], 0, 0, color.r, color.g, color.b, color.a);
            }
        }
    }
}
