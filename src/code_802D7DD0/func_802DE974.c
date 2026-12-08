#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    u8 pad[0x4A];
    u16 f56;
    u16 pad58;
    u16 f5A;
    u8 pad2[4];
    s32 f60;
    u8 pad3;
    u8 f65;
} A;

s32 func_802DED94(A *);
s32 func_80114D60(s32, s32, s32, u8 *);
s32 func_80115120(s32, s32, s32, u8 *, s32);

static inline s32 checksum16(u8 *p, s32 n) {
    s32 i, sum;
    for (i = sum = 0; i < n; i++) {
        sum += *p++;
        sum &= 0xFFFF;
    }
    return sum;
}

s32 func_802DE974(A *arg0, u8 *arg1, u8 arg2, u8 arg3) {
    s32 i;
    s32 start;
    s32 r;
    s32 sum;
    u8 *p;

    if (arg0->f65 != 0) {
        arg0->f65 = 0;
        r = func_802DED94(arg0);
        if (r != 0) return r;
    }
    start = 1;
    if (arg3 == 0) start = arg0->f60;
    if (arg2 == 1) {
        arg1[1] = checksum16(arg1 + start * 2, (0x80 - start) * 2);
    }
    p = arg1;
    for (i = 0; i < 8; i++) {
        p = arg1 + (i << 5);
        if (arg2 == 1) {
            func_80115120(arg0->f4, arg0->f8, (arg0->f56 + arg3 * 8 + i) & 0xFFFF, p, 0);
            r = func_80115120(arg0->f4, arg0->f8, (arg0->f5A + arg3 * 8 + i) & 0xFFFF, p, 0);
        } else {
            r = func_80114D60(arg0->f4, arg0->f8, (arg0->f56 + arg3 * 8 + i) & 0xFFFF, p);
        }
        if (r != 0) return r;
    }
    if (arg2 != 0) return 0;
    {
        s32 s = 0;
        u8 *q = (u8 *)(start * 2 + (s32)arg1);
        s32 n = (0x80 - start) * 2;
        s32 j;
        for (j = s; j < n; j++) {
            s += *q++;
            s &= 0xFFFF;
        }
        sum = s;
    }
    if ((sum & 0xFF) != arg1[1]) {
        for (i = 0; i < 8; i++) {
            func_80114D60(arg0->f4, arg0->f8, (arg0->f5A + arg3 * 8 + i) & 0xFFFF, arg1 + i * 0x20);
        }
        if ((sum & 0xFF) != arg1[1]) {
            return 3;
        }
        for (i = 0; i < 8; i++) {
            func_80115120(arg0->f4, arg0->f8, (arg0->f56 + arg3 * 8 + i) & 0xFFFF, arg1 + i * 0x20, 0);
        }
        return 0;
    }
    for (i = 0; i < 8; i++) {
        func_80115120(arg0->f4, arg0->f8, (arg0->f5A + arg3 * 8 + i) & 0xFFFF, arg1 + i * 0x20, 0);
    }
    return 0;
}

