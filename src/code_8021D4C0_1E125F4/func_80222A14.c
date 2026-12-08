#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gwords;
typedef union { Gwords words; long long force; } Gfx;
extern u16 D_8002C110;
extern u16 D_8002C112;
extern Gfx *D_8005387C;
extern s32 D_800591E0;

#define gCmd(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#define gDPSetCImg(pkt, width, img) gCmd(pkt, 0xFF100000 | (((width) - 1) & 0xFFF), img)
#define gDPFillRect(pkt, ulx, uly, lrx, lry) gCmd(pkt, 0xF6000000 | (((lrx) & 0x3FF) << 14) | (((lry) & 0x3FF) << 2), (((ulx) & 0x3FF) << 14) | (((uly) & 0x3FF) << 2))

void func_80222A14(void)
{
    gCmd(D_8005387C++, 0xE3000A01, 0x300000);
    if (D_800591E0 & 0x40) {
        gCmd(D_8005387C++, 0xFE000000, 0x02000000);
        gCmd(D_8005387C++, 0xF7000000, 0xFFFCFFFC);
        gDPSetCImg(D_8005387C++, D_8002C110, 0x02000000);
        gDPFillRect(D_8005387C++, 0, 0, D_8002C110 - 1, D_8002C112 - 1);
        gCmd(D_8005387C++, 0xE7000000, 0);
    }
    gDPSetCImg(D_8005387C++, D_8002C110, 0x01000000);
    if (!(D_800591E0 & 0x80)) {
        gCmd(D_8005387C++, 0xF7000000, 0x10001);
        gDPFillRect(D_8005387C++, 0, 0, D_8002C110 - 1, D_8002C112 - 1);
    }
    gCmd(D_8005387C++, 0xE7000000, 0);
}

