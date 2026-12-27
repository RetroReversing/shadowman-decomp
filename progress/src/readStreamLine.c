u8 readStreamByte(s32);

/* Reads one line from a stream into buf: stops after a newline (stored as the terminator) or after maxChars bytes. Returns the end of the text, or NULL if the stream ends first. */
s8 *readStreamLine(s8 *buf, s32 maxChars, s32 stream) {
    u8 c;

    for (maxChars--; maxChars != -1; maxChars--) {
        c = readStreamByte(stream);
        *buf++ = c;
        if (c == 10) {
            buf[-1] = 0;
            break;
        }
        if (c == 0xFF) {
            buf[-1] = 0;
            return NULL;
        }
    }
    *buf = 0;
    return buf;
}
