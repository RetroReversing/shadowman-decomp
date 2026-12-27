s32 measureLine(u8 *);
s32 isSpaceChar(s32);

/* Returns the length of the next wrapped line of the text at *textPtr. Lines of 58 or more characters are cut back to the last word break; spaces after the break are counted. */
u32 wrapLineLength(u8 **textPtr) {
    u8 *text = *textPtr;
    u32 len = measureLine(text);
    u8 *p;

    if (len >= 0x3A) {
        p = (u8 *)((u32)len + (u32)text);
        do {
            while (isSpaceChar(*p) != 0 && len != 0) {
                p--;
                len--;
            }
            while (isSpaceChar(*p) == 0 && len != 0) {
                p--;
                len--;
            }
        } while (len >= 0x3A);
    }
    while (isSpaceChar(text[len]) != 0 && len < measureLine(text)) {
        len++;
    }
    return len;
}
