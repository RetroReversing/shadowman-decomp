extern u32 D_8006973C;
extern char *gFragPool;

s32 findFreeFragSlot(void) {
    u32 i = 0;
    u32 n;
    char *p;
    s32 neg;
    if (D_8006973C != 0) {
        neg = -1;
        n = D_8006973C;
        p = gFragPool;
        do {
            if (*(s16 *)p == neg) {
                return i;
            }
            i++;
            p += 0x5C;
        } while (i < n);
    }
    return -1;
}
