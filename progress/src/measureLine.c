/* Counts the characters of the line at text, stopping before a CR, LF or NUL. Returns 0 if the line is empty. */
s32 measureLine(u8 *text) {
    s32 count = 0;
    u8 c = *text;
    s32 t = c & 0xFF;
    s32 t2;
    if (t != 0 && t != 0xA) {
        while (1) {
            if (c == 0xD) break;
            text++;
            c = *text;
            t2 = c & 0xFF;
            count++;
            if (t2 == 0 || t2 == 0xA) break;
        }
    }
    return count;
}
