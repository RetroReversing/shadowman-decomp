s32 toUpperAscii(u8);

/* Compares two strings ignoring ASCII letter case. Returns 0 if equal, -1 or 1 otherwise. */ s32 strcmpNoCase(u8 *str1, u8 *str2) {
    u8 *p1 = str1;
    u8 *p2 = str2;
    s32 upper1;
    s32 upper2;
    for (;;) {
        upper1 = toUpperAscii(*p1);
        p1++;
        upper2 = toUpperAscii(*p2);
        p2++;
        if (upper1 == upper2) {
            if (*p2 == 0) {
                return 0;
            }
            if (*p1 != 0) {
                continue;
            }
            return 0;
        }
        return (u8)p1[-1] < (u8)p2[-1] ? -1 : 1;
    }
}
