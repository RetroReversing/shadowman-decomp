/* Maps an ASCII character to its save-name glyph code; digits, letters, space and punctuation have fixed codes. */ u8 asciiToSaveGlyph(u8 ch) {
    if ((u8)(ch - 0x30) < 0xA) {
        return ch + 0xE0;
    }
    if ((u8)(ch - 0x41) < 0x1A) {
        return ch + 0xD9;
    }
    switch (ch) {
    case 0x00: return 0;
    case 0x20: return 0xF;
    case 0x21: return 0x34;
    case 0x22: return 0x35;
    case 0x23: return 0x36;
    case 0x27: return 0x37;
    case 0x2A: return 0x38;
    case 0x2B: return 0x39;
    case 0x2C: return 0x3A;
    case 0x2D: return 0x3B;
    case 0x2E: return 0x3C;
    case 0x2F: return 0x3D;
    case 0x3A: return 0x3E;
    case 0x3D: return 0x3F;
    case 0x3F: return 0x40;
    case 0x40: return 0x41;
    }
    ch++;
}
