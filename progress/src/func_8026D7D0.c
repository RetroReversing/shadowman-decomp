extern s32 strLen(u8 *);

u32 func_8026D7D0(u8 *arg0) {
    u32 k;
    u32 h;
    u32 len;
    u32 i;
    u32 c;
    u32 n;
    
    u32 t;
u32 __repair_phase_t;

    len = strLen(arg0);
    k = (len << 13) | len;
    h = 0;
    for (i = 0; i < len; i++) {
        c = arg0[i];
        if (c < 0x30) continue;
        if (c - 0x3A < 7) continue;
        if (c - 0x5B < 6) continue;
        if (c >= 0x7B) continue;
        if (c - 0x61 < 0x1A) {
            c &= 0xDF;
        }
        h ^= c << (i & 7);
        h ^= k;
        n = (c + i) & 7;
        {
            u32 c_1;
            for (c_1 = 0; c_1 < n; c_1++) {
                t = h & 0x80000000;
                h <<= 1;
                do { if (t) {
                    h |= 1;
                } else {
                    h &= ~1;
                }
                __repair_phase_t = k & 1;
                k >>= 1; } while (0);
                if (__repair_phase_t) {
                    k |= 0x80000000;
                } else {
                    k &= 0x7FFFFFFF;
                }
            }
        }
    }
    return h;
}
