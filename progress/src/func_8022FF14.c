extern s32 cacheSlots;
extern u16 cacheSlotCount;

s32 func_8022FF14(s32 arg0) {
    s32 var_a1 = 0;
    s32 cnt;
    u16 *p;

    if (!(arg0 & 0xFF)) {
        cnt = cacheSlotCount;
        cnt -= 1;
        if (cnt != 0) {
            p = (u16 *)(cnt * 8 + cacheSlots);
            do {
                if (*p == 0xFFFF) {
                    var_a1 += 1;
                }
                p -= 4;
                cnt--;
            } while (cnt != 0);
        }
        goto done;
    }
    cnt = cacheSlotCount;
    cnt -= 1;
    if (cnt != 0) {
        p = (u16 *)(cnt * 8 + cacheSlots);
        do {
            if (*p != 0xFFFF && (*p & 0x8000)) {
                do { var_a1 += 1; } while (0);
            }
            p -= 4;
            cnt--;
        } while (cnt != 0);
    }
done:
    return var_a1 << 8;
}
