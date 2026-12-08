#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x60];
    s32 f60;
    u8 f64;
} A;
typedef struct {
    u8 pad[0x100];
    u8 f100;
    u8 bits[0x100];
} B;

s32 func_802DE974(A *, u8 *, u8, u8);

s32 func_802DD63C(A *arg0, B *arg1) {
    u16 buf[128];
    s32 i;
    s32 r;
    s32 start;
    u8 bank;

    i = 0xFF;
    {
        u8 *p = (u8 *)arg1 + i;
        do {
            p[0x101] = 0;
            i--;
            p--;
        } while (i >= 0);
    }
    arg1->f100 = 0xFF;

    for (bank = 0; bank < arg0->f64; bank++) {
        start = 1;
        if (bank == 0) {
            start = arg0->f60;
        }
        r = func_802DE974(arg0, (u8 *)buf, 0, bank);
        if (r != 0 && r != 3) {
            return r;
        }
        for (i = start; i < 0x80; i++) {
            u16 v = buf[i];
            s32 b = bank;
            if (v >= arg0->f60 && (v >> 8) != b) {
                arg1->bits[((v & 0xFF) >> 2) + (((v >> 8) & 7) << 5)] |= 1 << (b & 7);
            }
        }
    }
    return 0;
}

