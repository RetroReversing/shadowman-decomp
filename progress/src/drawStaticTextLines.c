typedef struct { u8 r, g, b, a; } TextColor;
typedef struct TextLine {
    s32 image[6];
    s16 x;
    s16 y;
    u8 unk1C;
    s8 font;
    u16 width;
    TextColor color;
    struct TextLine *next;
} TextLine;
typedef struct { u8 pad[0x8E]; u8 language; } TextSettings;
extern u8 *D_8002D180[];
extern TextSettings pendingLevel;
void drawWrappedText(u8 *, s32, s16, s16, u8, TextColor, f32, f32, s16);
void drawTextString(u8 *, s32, s16, s16, u8, TextColor, f32, f32);
f32 getHudFadeScale(void *, s16);
void getActorDisplayScale(void *, s16, f32 *, f32 *);

/* Draws a linked list of text lines for one window, fading their alpha when useFade is set. */
void drawStaticTextLines(void *window, TextLine *line, s16 useFade) {
    TextColor color;
    f32 originX, originY;
    f32 fade;
    f32 limit;
    f32 alpha;
    s16 penX, penY;
    u8 *font;

    if (line != NULL) {
        getActorDisplayScale(window, useFade, &originX, &originY);
        fade = getHudFadeScale(window, useFade);
        penX = line->x;
        penY = line->y;
        limit = *(f32 *)0x201E44;
        do {
            font = D_8002D180[line->font];
            color = line->color;
            if (useFade != 0) {
                alpha = color.a * fade;
                color.a = (u32)alpha;
            }
            if (*(s32 *)&line->x != 0) {
                penX = line->x;
                penY = line->y;
            }
            if (line->width != 0) {
                drawWrappedText(font, line->image[pendingLevel.language], penX, penY, line->unk1C, color, originX, originY, line->width);
            } else {
                drawTextString(font, line->image[pendingLevel.language], penX, penY, line->unk1C, color, originX, originY);
            }
            penY += *font & 0x7F;
            line = line->next;
        } while (line != NULL);
    }
}
