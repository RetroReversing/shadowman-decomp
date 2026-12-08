#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80114D60(s32, s32, u16, u16 *);
s32 func_80115120(s32, s32, u16, u16 *, s32);
s32 func_802DED94(void *);

static inline void checksum_802DE618(u16 *data, u16 *sum, u16 *inv) {
    u32 i;
    u16 v;

    *inv = 0;
    *sum = 0;
    for (i = 0; i < 0x1C; i += 2) {
        v = *(u16 *)((u8 *)data + i);
        *sum += v;
        *inv += ~v;
    }
}

s32 func_802DE618(u8 *arg0, u16 *arg1) {
    u16 ids[4];
    u16 sum;
    u16 inv;
    s32 r;
    s32 i;
    s32 j;

    if (arg0[0x65] != 0) {
        arg0[0x65] = 0;
        r = func_802DED94(arg0);
        if (r != 0) {
            return r;
        }
    }
    ids[0] = 1;
    ids[1] = 3;
    ids[2] = 4;
    ids[3] = 6;
    for (i = 1; i < 4; i++) {
        r = func_80114D60(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), ids[i], arg1);
        if (r != 0) {
            return r;
        }
        checksum_802DE618(arg1, &sum, &inv);
        if (arg1[14] == sum && arg1[15] == inv) {
            break;
        }
    }
    if (i == 4) {
        return 0xA;
    }
    for (j = 0; j < 4; j++) {
        if (j != i) {
            r = func_80115120(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), ids[j], arg1, 1);
            if (r != 0) {
                return r;
            }
        }
    }
    return 0;
}

