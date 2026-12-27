/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 drawTextGlyph(s32, s16, s32, s32, s32, s32, s32, s32); /* extern */
s16 measureTextWidth();                                /* extern */

/* Draws text centred horizontally on the 320-pixel screen at height y, using the measured text width and the given RGBA colour. */ void drawCenteredText(s32 font, u8 *text, s32 y, u8 red, u8 green, u8 blue, u8 alpha) {
    int firstChar;
    s32 yShifted;
    s16 nextIndex;
    s16 charIndex;
    u32 freeWidth;
    u32 penX;
    int temp;

    freeWidth = 0x140 - measureTextWidth(font, text);
    charIndex = 0;
    penX = (u32) (freeWidth + (freeWidth >> 0x1F)) >> 1;
    do { firstChar = *text; } while (0);
    if (firstChar != 0) {
        yShifted = y << 0x10;
        do {
            penX += drawTextGlyph(font, (s16) penX, yShifted >> 0x10, (*(text + charIndex) - 0x20) & 0xFF, red & 0xFF, green & 0xFF, blue & 0xFF, (temp = alpha & 0xFF));
            nextIndex = charIndex + 1;
            charIndex = nextIndex;
        } while (*(text + nextIndex) != 0);
    }
}
