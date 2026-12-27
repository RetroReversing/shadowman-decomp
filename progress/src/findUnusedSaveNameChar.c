typedef struct { char pad[0x42]; unsigned char a; char pad2[0x18]; unsigned char b; char pad3[0]; } E;
extern unsigned char gMenuState[];
int asciiToSaveGlyph(int);
int saveNameCharToAscii(int);

/* Returns the first save-name letter, starting at 'A', that no name slot uses, as an ASCII character. */
unsigned char findUnusedSaveNameChar(void) {
    unsigned char slot = 0;
    int glyph = asciiToSaveGlyph(0x41);
    while (slot < 16) {
        unsigned char *entry = gMenuState + slot * 60;
        if (entry[0x5B] != 0 && entry[0x42] == (unsigned char)glyph) {
            slot++;
            glyph++;
            slot = 0;
        } else {
            slot++;
        }
    }
    return saveNameCharToAscii((unsigned char)glyph);
}
