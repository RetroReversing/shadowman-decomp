/* Sums length bytes into a 16-bit checksum, masking to 16 bits after each addition. */ u16 computeByteChecksum16(u8 *bytes, s32 length) {
    int checksum;
    s32 i;
    for (i = checksum = 0; i < length; i++) {
        checksum += *bytes++;
        checksum &= 0xFFFF;
    }
    return checksum;
}
