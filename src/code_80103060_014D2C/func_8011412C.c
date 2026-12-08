#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern u8 D_8004EDEC[];
extern u8 D_8004EDF0[];
extern s32 D_8004EE2C;
typedef struct { u8 b[4]; u16 h; s8 c[2]; } Ent;
void func_8011412C(void) {
    Ent e;
    s32 i;
    u8 *dst = D_8004EDF0;
    u8 *count;
    s32 *p;
    for (i = 14, p = (s32 *)(dst + 0x38); i >= 0; i--, p--) *p = 0;
    D_8004EE2C = 1;
    i = 0;
    e.b[0] = 0xFF;
    e.b[1] = 1;
    e.b[2] = 4;
    e.b[3] = 1;
    e.h = 0xFFFF;
    count = D_8004EDEC;
    e.c[0] = 0xFF;
    e.c[1] = 0xFF;
    for (i = 0; i < *count; i++) { *(Ent *)dst = e; dst += 8; }
    *dst = 0xFE;
}

