/* Computes the 5-bit CRC of a controller pak address by shifting its bits through a polynomial of 0x15. */ /* Computes the 5-bit CRC of a controller pak address, shifting its 15 bits through a polynomial of 0x15. */ s32 contAddrCrc(u32 addr) {
    s32 newCrc;
    s32 crc;
    s32 poly;
    s32 bitsLeft;
    u32 topBit;
    u32 shifted;

    shifted = addr;
    crc = 0;
    bitsLeft = 0xF;
    do {
        poly = 0;
        if (crc & 0x10) {
            poly = 0x15;
        }
        topBit = shifted >> 0xA;
        crc = crc * 2;
        shifted *= 2;
        newCrc = (((crc) & 0xFF) | (topBit & 1)) ^ poly;
        crc = newCrc;
        bitsLeft -= 1;
    } while (0 <= bitsLeft);
    return newCrc & 0x1F;
}
