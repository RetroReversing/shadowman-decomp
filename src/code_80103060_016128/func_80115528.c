#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80115528(u8 *arg0) {
    u8 crc = 0;
    s32 i;
    s32 bit;
    for (i = 0; i < 0x21; i++) {
        for (bit = 7; bit >= 0; bit--) {
            u8 poly = (crc & 0x80) ? 0x85 : 0;
            crc <<= 1;
            if (i != 0x20) {
                crc |= (*arg0 >> bit) & 1;
            }
            crc ^= poly;
        }
        arg0++;
    }
    return crc;
}

