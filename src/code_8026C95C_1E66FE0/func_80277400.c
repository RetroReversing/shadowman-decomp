#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u8 p0[0xD]; s8 sD; s8 sE; u8 p1[0x6C - 0xF]; } E212078;
typedef struct { u8 p0[0x2C]; u16 u2C; u8 p1[0x12]; u8 b40; u8 p2[3]; s32 flags; u8 p3[0x14]; s8 s5C; } P7AFF8;
typedef struct { u8 p0[0x1C]; f32 f1C; } P6A4FC;
extern E212078 D_212078[];
extern P6A4FC *D_8006A4FC;
extern P7AFF8 *D_8007AFF8;
void func_80270090(s32);
void func_80270E0C(f32);
f32 func_802712B0(f32, f32);

s32 func_80277400(u8 arg0) {
    E212078 *tbl = D_212078;
    E212078 *ent = &tbl[D_8007AFF8->b40];
    s8 limit = ent->sD;
    u16 want = D_8007AFF8->u2C;
    f32 cur = D_8006A4FC->f1C;

    if (D_8007AFF8->flags & 0x40) {
        limit = ent->sE;
    }
    if (func_802712B0(cur, want) <= limit || D_8007AFF8->s5C == 0) {
        D_8006A4FC->f1C = D_8007AFF8->u2C;
        func_80270090(arg0);
        D_8007AFF8->flags &= ~0x40;
        D_8007AFF8->flags &= ~0x400000;
        return 1;
    }
    func_80270E0C(D_8007AFF8->s5C);
    return 0;
}

