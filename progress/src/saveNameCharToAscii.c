/* Converts a save-file name character code to its ASCII value; returns 0xFF for codes with no mapping. */ u8 saveNameCharToAscii(u8 nameChar) {
    if ((u8)(nameChar - 0x10) < 0xA) {
        return nameChar + 0x20;
    }
    if ((u8)(nameChar - 0x1A) < 0x1A) {
        return nameChar + 0x27;
    }
    switch (nameChar) {
    case 0x00: return 0;
    case 0x0F: return 0x20;
    case 0x34: return 0x21;
    case 0x35: return 0x22;
    case 0x36: return 0x23;
    case 0x37: return 0x27;
    case 0x38: return 0x2A;
    case 0x39: return 0x2B;
    case 0x3A: return 0x2C;
    case 0x3B: return 0x2D;
    case 0x3C: return 0x2E;
    case 0x3D: return 0x2F;
    case 0x3E: return 0x3A;
    case 0x3F: return 0x3D;
    case 0x40: return 0x3F;
    case 0x41: return 0x40;
    }
    return 0xFF;
}
