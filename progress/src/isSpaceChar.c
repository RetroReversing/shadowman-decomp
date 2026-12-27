/* Returns the character itself if it is whitespace (space, form feed, LF, CR, tab or vertical tab), otherwise 0. */
s32 isSpaceChar(s32 c) {
    if (c == 0x20) return 0x20;
    if (c == 0xC) return 0xC;
    if (c == 0xA) return 0xA;
    if (c == 0xD) return 0xD;
    if (c == 9) return 9;
    if (c == 0xB) return 0xB;
    return 0;
}
