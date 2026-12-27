extern s32 strLen(u8 *);

/* Hashes a resource name for lookup. Only letters and digits count, letters are folded to upper case,
 * and the key is rotated and mixed in per character. */
u32 hashResourceName(u8 *name) {
    u32 key;
    u32 hash;
    u32 len;
    u32 i;
    u32 ch;
    u32 rot;

    u32 topBit;
u32 __repair_phase_t;

    len = strLen(name);
    key = (len << 13) | len;
    hash = 0;
    for (i = 0; i < len; i++) {
        ch = name[i];
        if (ch < 0x30) continue;
        if (ch - 0x3A < 7) continue;
        if (ch - 0x5B < 6) continue;
        if (ch >= 0x7B) continue;
        if (ch - 0x61 < 0x1A) {
            ch &= 0xDF;
        }
        hash ^= ch << (i & 7);
        hash ^= key;
        rot = (ch + i) & 7;
        {
            u32 c_1;
            for (c_1 = 0; c_1 < rot; c_1++) {
                topBit = hash & 0x80000000;
                hash <<= 1;
                do { if (topBit) {
                    hash |= 1;
                } else {
                    hash &= ~1;
                }
                __repair_phase_t = key & 1;
                key >>= 1; } while (0);
                if (__repair_phase_t) {
                    key |= 0x80000000;
                } else {
                    key &= 0x7FFFFFFF;
                }
            }
        }
    }
    return hash;
}
