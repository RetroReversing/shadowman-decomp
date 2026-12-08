#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u8 bits; u8 *ptr; char pad[8]; u32 buf; } BitStream8010580C;

u16 func_8010580C(u8 count, BitStream8010580C *s)
{
    u16 result = 0;
    u16 mask = 1;

    while (count-- != 0) {
        if (s->bits == 0) {
            u8 *p = s->ptr;
            s->buf = (p[3] << 24) + (p[2] << 16) + (p[1] << 8) + p[0];
            s->bits = 0x10;
            s->ptr += 2;
        }
        if (s->buf & 1) {
            result |= mask;
        }
        mask <<= 1;
        s->buf >>= 1;
        s->bits--;
    }
    return result;
}

