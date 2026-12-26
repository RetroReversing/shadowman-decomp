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

extern s32 func_801186D0(char *, const char *, ...);
extern void func_8011BFB0(char *, const char *);
extern void queueSprite(f32, f32, f32, f32, f32, f32,
                         s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void drawTextString(const void *, char *, s32, s32, s32, Color, f32, f32);
extern const char *lookupItemLabel(u16);
extern const u8 D_100F80[];
extern const char D_20B078[], D_20B210[], D_20B280[];
extern s32 D_8002C11C;
extern f32 D_8002D200, D_8002D204;
extern MenuEntry D_80030630[];
extern const char *D_80030BD4[], *D_80030BEC[], *D_80030C04[], *D_80030C1C[];
extern u32 gFragDecaySteps;
extern s32 D_800590B0;
extern VideoConfig D_8006A4D0;
extern s32 *D_80074C20;
extern u8 D_80074C32, D_80074C33, gMenuCursorCol, gMenuCursorRow, gMenuCursorIndex;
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

    queueSprite(0.0f, 0.0f, 0.0f, 0.0f, D_8002D200, D_8002D204, 320, 240, D_8002C11C + 0x200, D_8002C11C, 0, 1, 255, 255, 255, 255);
    if (++D_80074C33 >= 12) {
        D_80074C33 = 0;
    }
    i = (D_80074C33 >> 2) + 26;
    x = gMenuCursorCol * 31 + 86;
    y = gMenuCursorRow * 27 + 26;
    if ((D_80030630[gMenuCursorIndex].flags & 8) && (D_80030630[gMenuCursorIndex].flags & D_80074C32)) {
        color.r = color.g = color.b = 255;
    } else {
        color.r = 255;
        color.g = color.b = 0;
    }
    queueSprite(x, y, 0.0f, 0.0f, D_8002D200, D_8002D204, 32, 24, D_80074C20[i] + 32, D_80074C20[i], 0, 0, color.r, color.g, color.b, 255);

    if ((D_80030630[gMenuCursorIndex].flags & 8) && (D_80030630[gMenuCursorIndex].flags & D_80074C32)) {
        textY = 0;
        color.r = color.g = color.b = color.a = 255;
        if (D_800590B0 == 0 && D_80030630[gMenuCursorIndex].detailType != 2) {
            D_80074C40 += gFragDecaySteps;
            if (D_80074C40 >= 360.0f) {
                D_80074C40 -= 360.0f;
            }
        } else {
            D_80074C40 = 0;
        }
        switch (D_80074C40 / 180) {
        case 0:
            if (D_80030630[gMenuCursorIndex].count != -1) {
                func_801186D0(text, D_20B078, D_80030630[gMenuCursorIndex].names[D_8007DC06], D_80030630[gMenuCursorIndex].count);
} else if (D_80030630[gMenuCursorIndex].id == 7) { if (D_80074C32 == 2) { func_8011BFB0(text, D_80030BD4[D_8007DC06]); } else { func_8011BFB0(text, D_80030630[gMenuCursorIndex].names[D_8007DC06]); } } else { func_8011BFB0(text, D_80030630[gMenuCursorIndex].names[D_8007DC06]); }
            textY = 205;
            break;
        case 1:
            switch (D_80030630[gMenuCursorIndex].detailType) {
            case 0:
                func_801186D0(text, D_20B210, lookupItemLabel(D_8006A4D0.values[8]), lookupItemLabel(D_8006A4D0.values[9]), D_80030BEC[pendingLevel.language], lookupItemLabel(D_8006A4D0.values[6]), D_80030C04[pendingLevel.language]);
                textY = 200;
                break;
            case 1:
                func_801186D0(text, D_20B280, lookupItemLabel(D_8006A4D0.values[8]), lookupItemLabel(D_8006A4D0.values[9]), lookupItemLabel(D_8006A4D0.values[6]), D_80030C1C[D_8007DC06]);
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
            if (D_80030630[i].id != -1 && (D_80030630[i].flags & 0x38)) {
                if (D_80030630[i].flags & 0x10) {
                    x = 40;
                    y = 95;
                    color.r = color.g = color.b = color.a = 255;
                } else if (D_80030630[i].flags & 0x20) {
                    x = 257;
                    y = 95;
                    color.r = color.g = color.b = color.a = 255;
                } else {
                    x = col * 31 + 86;
                    y = row * 27 + 26;
                    if (D_80030630[i].flags & D_80074C32) {
                        color.r = color.g = color.b = color.a = 255;
                    } else {
                        color.r = color.g = color.b = 150;
                        color.a = 128;
                    }
                }
                queueSprite(x, y, 0.0f, 0.0f, D_8002D200, D_8002D204, 32, 24, D_80074C20[D_80030630[i].icon] + 32, D_80074C20[D_80030630[i].icon], 0, 0, color.r, color.g, color.b, color.a);
            }
        }
    }
}
