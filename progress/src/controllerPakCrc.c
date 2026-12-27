/* Computes the controller pak CRC-8 (poly 0x85) of a 32-byte block; the extra final pass shifts the remaining register bits out. */ s32 controllerPakCrc(u8 *data) {
    u8 crc = 0;
    s32 byteIndex;
    s32 bitIndex;
    for (byteIndex = 0; byteIndex < 0x21; byteIndex++) {
        for (bitIndex = 7; bitIndex >= 0; bitIndex--) {
            u8 poly = (crc & 0x80) ? 0x85 : 0;
            crc <<= 1;
            if (byteIndex != 0x20) {
                crc |= (*data >> bitIndex) & 1;
            }
            crc ^= poly;
        }
        data++;
    }
    return crc;
}
