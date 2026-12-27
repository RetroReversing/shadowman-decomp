/* Fills count bytes at dst with value and returns dst. */ s8 *memsetBytes(s8 *dst, s8 value, s32 count) {
    s8 *ptr;
    s32 remaining;

    ptr = dst;
    remaining = count - 1;
    if (count != 0) {
        do {
            *ptr = value;
            remaining -= 1;
            ptr += 1;
        } while (remaining != -1);
    }
    return dst;
}
