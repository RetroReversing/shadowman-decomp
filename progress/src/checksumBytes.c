/* Returns the byte sum of a buffer, used as a simple checksum. */
u32 checksumBytes(u8 *data, u32 length) {
    u32 index;
    u32 sum;
    u8 *ptr;

    index = 0;
    sum = 0;
    if (length != 0) {
        ptr = data;
        do {
            ptr = data + index;
            index += 1;
            sum += *ptr;
        } while (index < length);
    }
    return sum;
}
