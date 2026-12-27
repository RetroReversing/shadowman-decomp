extern u8 spiritTextLogBits[];

/* Sets the bit for a spirit text id in the logged-text bitmap. */ void markSpiritTextLogged(s32 textId) {
    s32 byteIndex = textId / 8;
    s32 bitIndex = textId - byteIndex * 8;
    u8 mask = 1 << bitIndex;
    spiritTextLogBits[byteIndex & 0xFF] |= mask;
}
