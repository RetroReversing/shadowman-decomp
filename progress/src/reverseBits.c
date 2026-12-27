/* Returns the low len bits of code in reversed order (bit 0 becomes bit len-1). */
s32 reverseBits(u32 code, s32 len) {
    s32 result;
    u16 bitsLeft;
    u32 remaining;

    result = 0;
    bitsLeft = len - 1;
    remaining = code;
    if ((bitsLeft & 0xFF) != 0xFF) {
        do {
            result *= 2;
            if (remaining & 1) {
                result |= 1;
            }
            bitsLeft = bitsLeft - 1;
            remaining = remaining >> 1;
        } while ((bitsLeft & 0xFF) != 0xFF);
    }
    return result;
}
