#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3L;
typedef struct { u8 pad0[0x24]; V3L pos; } ObjL;
typedef struct { u8 pad0[4]; s16 unk4; } SubL;
typedef struct { u8 pad0[0x44]; s32 unk44; u8 pad48[9]; s8 unk51; u8 pad52[0x40]; s16 unk92; u8 pad94[0xE]; s16 unkA2; u8 padA4[0x68]; SubL *unk10C; } PlL;
extern ObjL *D_8006A4FC;
extern s32 D_80074BB0;
extern ObjL D_80075568;
extern PlL *D_8007AFF8;
extern s32 D_8007B110;
s32 func_80113AD0(void);
void func_80271F88(s32, s32);
f32 func_802701A4(f32, f32, f32, f32, f32, f32, f32);
void func_80109318(s32, void *, s32);
void func_80270090(s32);
s16 func_802721D8(s32);

void func_8027F07C(void) {
    if (D_8007AFF8->unkA2 == 0) {
        if (D_8007AFF8->unk10C->unk4 != 5) {
            D_8007AFF8->unkA2 = (func_80113AD0() & 0x3F) + 0x3F;
            func_80271F88(5, 0x64);
        }
    } else {
        D_8007AFF8->unkA2--;
    }
    if (D_80074BB0 != 0x17 || --D_8007B110 <= 0) {
        if (func_802701A4(D_80075568.pos.x, D_80075568.pos.y, D_80075568.pos.z,
                          D_8006A4FC->pos.x, D_8006A4FC->pos.y, D_8006A4FC->pos.z,
                          *(f32 *)0x2148CC) != *(f32 *)0x2148D0) {
            func_80109318(0x62, &D_8006A4FC->pos, 0);
            func_80271F88(1, 0x64);
            D_8007AFF8->unk92 = 2;
            func_80270090(3);
        } else if ((s16)(func_802721D8(0xFF) % 200) == 0) {
            func_80109318(0x62, &D_8006A4FC->pos, 0);
            func_80271F88(1, 0x64);
            { PlL *p = D_8007AFF8; p->unk51 = 3; p->unk92 = 2; }
            D_8007AFF8->unk44 &= ~1;
            func_80270090(3);
        }
    }
}

