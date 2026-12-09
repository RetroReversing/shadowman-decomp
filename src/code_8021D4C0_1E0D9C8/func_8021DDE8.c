#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxCmd;
typedef struct { GfxCmd main[0x200]; GfxCmd second[0x80]; GfxCmd third[0x80]; u8 pad[0x88]; } FrameLists;
extern FrameLists D_80053910[];
extern s32 D_8002C240;
extern u32 D_8002C114[];
extern u32 D_8002C11C;
extern s32 D_800591E0;
extern GfxCmd *D_80053878;
extern GfxCmd *D_8005387C;
extern GfxCmd *D_80053880;
extern GfxCmd *D_80053884;
extern GfxCmd *D_80056998;
extern GfxCmd *D_8005699C;
extern GfxCmd *D_800569A0;
extern GfxCmd *D_800569A4;
extern GfxCmd *D_800569A8;

#define GCMD(pkt, a, b) { GfxCmd *_g = (GfxCmd *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
#define RMODE(pkt, a, b) { if (D_800591E0 & 0x40) { GCMD(pkt, 0xE200001C, a); } else { GCMD(pkt, 0xE200001C, b); } }

void func_8021DDE8(void)
{
    GfxCmd *p;
    GfxCmd *q;
    GfxCmd *r;
    s32 i = D_8002C240;

    D_8005387C = D_80053910[i].main;
    q = D_80053910[i].second;
    D_80053880 = D_8005387C;
    D_80053878 = D_8005387C + 0x200;
    D_8005699C = q;
    D_80053884 = q + 0x80;
    D_80056998 = q;
    D_800569A4 = (r = D_80053910[i].third);
    D_800569A8 = r;
    D_800569A0 = r + 0x80;
    GCMD(D_8005387C++, 0xDB060000, 0);
    GCMD(D_8005387C++, 0xDB060004, D_8002C114[i]);
    GCMD(D_8005387C++, 0xDB060008, D_8002C11C);
    GCMD(D_8005387C++, 0xE7000000, 0);
    GCMD(D_80056998++, 0xE7000000, 0);
    GCMD(D_80056998++, 0xE3001001, 0);
    RMODE(D_80056998++, 0x504A50, 0x504240);
    GCMD(D_80056998++, 0xE3001801, 0x80);
    GCMD(D_800569A4++, 0xE7000000, 0);
    RMODE(D_800569A4++, 0x553078, 0x553048);
}

