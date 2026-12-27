extern void memsetBytes(char *, int, int);
extern char asciiToSaveGlyph(int);

/* Converts an ASCII name to save-glyph codes in a 0x10-byte buffer, zeroing the buffer first and terminating it with 0. */ void convertNameToSaveGlyphs(unsigned char *asciiName, char *saveName) {
    unsigned char ch;
    memsetBytes(saveName, 0, 0x10);
    while ((ch = *asciiName++) != 0) {
        *saveName++ = asciiToSaveGlyph(ch);
    }
    *saveName = 0;
}
