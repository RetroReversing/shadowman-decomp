s32 randomInt();
extern u8 paletteIndexMap[];

/* Sets palette entry 0x20 to 0x20 on a 1-in-64 random roll, otherwise to 0xCD. */ void rollPaletteIndexFlicker(void) {
    u8 *p = paletteIndexMap;
    p[0x20] = ((randomInt() & 0x3F) == 0x2A) ? 0x20 : 0xCD;
}
