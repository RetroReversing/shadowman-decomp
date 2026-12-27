extern char fragScroll[];
extern char paletteIndexMap[];

/* Resets the palette index map to identity (entry i maps to i) and sets 256 entries of fragScroll, starting at offset 0xC, to 2. */ void resetPaletteIndexMap(void) {
    s32 i;
    for (i = 0; i < 0x100; i++) {
        paletteIndexMap[i] = i;
        fragScroll[i + 0xC] = 2;
    }
}
