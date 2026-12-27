/* Returns ch if it is a hex digit (0-9, A-F or a-f), otherwise 0. */ s32 keepHexDigit(s32 ch) {
    if ((u32) (ch - 0x30) < 10U) return ch;
    if ((u32) (ch - 0x41) < 6U) return ch;
    if ((u32) (ch - 0x61) < 6U) return ch;
    return 0;
}
