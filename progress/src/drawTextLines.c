typedef struct {
    u8 r, g, b, a;
} TextColor;

typedef struct TextValue {
    u8 pad[8];
    u16 flags;
    s16 digits;
    f32 mask;
    f32 high;
    f32 low;
    char **choices;
} TextValue;

typedef struct TextLine {
    char *format[6];
    u16 x, y;
    u16 align, flags;
    s16 font;
    TextColor color;
    u8 pad[2];
    TextValue *value;
    u8 pad2[8];
    struct TextLine *next;
} TextLine;

extern u8 *D_8002D180[];
extern u8 pendingLevel[];
extern u8 slotActiveFlags;
extern u16 gfxClipWidth;
extern char D_201E28[];
extern char D_201E30[];

char *formatFloatText(f32, s16);
s32 formatToBuffer(char *, const char *, ...);
s32 getTextWidth(u8 *, u8 *);
void drawTextString(u8 *, u8 *, s16, s16, s32, TextColor, f32, f32);
f32 readTypedValue(TextValue *);
f32 getHudFadeScale(void *, s16);
void getActorDisplayScale(void *, s16, f32 *, f32 *);

/* Draws a linked list of text lines, filling each line's value into its format string, aligning it, and stacking lines by font height. */ void drawTextLines(void *arg0, u16 x, u16 y, TextLine *line, TextLine *selected, s32 timer) {
    char buffer[256];
    TextColor color;
    f32 scaleX;
    f32 scaleY;
    u16 fade = timer;
    f32 alphaScale;

    getActorDisplayScale(arg0, (s16)timer, &scaleX, &scaleY);
    alphaScale = getHudFadeScale(arg0, (s16)timer);
    if (line != NULL) {
        f32 limit = *(f32 *)0x201E38;
        do {
            u8 *font = D_8002D180[line->font];
            u16 flags = line->flags;
            u16 drawX;
            u16 drawY;
            u8 *text;
            TextValue *value;
            if (flags & 1) {
                drawX = line->x;
                drawY = line->y;
            } else {
                drawX = x;
                if (flags & 0x10) {
                    drawX = line->x;
                    y = line->y;
                    x = drawX;
                }
                drawY = y;
            }
            color = line->color;
            if (line != selected) {
                color.a = 0x5A;
                if (line->flags & 0x80) {
                    color.r >>= 1;
                    color.g >>= 1;
                    color.b >>= 1;
                }
            }
            if (((u32)fade << 16) != 0) {
                f32 alpha = (f32)color.a * alphaScale;
                u32 converted;
                if (!(limit <= alpha)) {
                    converted = (s32)alpha;
                } else {
                    converted = (s32)(alpha - limit) | 0x80000000;
                }
                color.a = converted;
            }
            value = line->value;
            if (value != NULL) {
                f32 number = readTypedValue(value);
                if (value->flags & 4) {
                    f32 low = value->low;
                    number -= low;
                    number *= *(f32 *)0x201E3C / (value->high - low);
                } else if (value->flags & 8) {
                    s32 bits = (s32)number;
                    number = 0.0f;
                    if (bits & (s32)value->mask) {
                        number = *(f32 *)0x201E40;
                    }
                }
                if (value->choices != NULL) {
                    if (value->flags & 0x20) {
                        const char *format = D_201E28;
                        u8 lang = pendingLevel[0x8E];
                        formatToBuffer(buffer, format, line->format[lang],
                                      value->choices[(s32)number * 6 + lang]);
                    } else {
                        char *choice = value->choices[(s32)number];
                        formatToBuffer(buffer, D_201E28, line->format[pendingLevel[0x8E]], choice);
                    }
                } else if (value->digits != 0) {
                    char *formatted = formatFloatText(number, value->digits);
                    formatToBuffer(buffer, D_201E28, line->format[pendingLevel[0x8E]], formatted);
                } else {
                    formatToBuffer(buffer, D_201E30, line->format[pendingLevel[0x8E]], (s32)number);
                }
                text = (u8 *)buffer;
            } else {
                text = (u8 *)line->format[pendingLevel[0x8E]];
            }
            if (!(line->flags & 0x100) || slotActiveFlags != 0) {
                u16 align = line->align;
                if (align & 4) {
                    if (align & 1) {
                        s32 width = getTextWidth(font, (u8 *)line->format[pendingLevel[0x8E]]);
                        drawX = (u32)(gfxClipWidth - (s16)width) >> 1;
                    } else if (align & 2) {
                        drawX -= getTextWidth(font, (u8 *)line->format[pendingLevel[0x8E]]);
                    }
                    drawTextString(font, text, (s16)drawX, (s16)drawY, line->align & 0xFFFC,
                                  color, scaleX, scaleY);
                } else {
                    drawTextString(font, text, (s16)drawX, (s16)drawY, line->align,
                                  color, scaleX, scaleY);
                }
            }
            line = line->next;
            y += *font & 0x7F;
        } while (line != NULL);
    }
}
