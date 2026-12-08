#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u8 pad00[0x1C]; f32 angle; } Obj0700;
typedef struct {
    u8 pad00[0x38];
    u8 count;
    u8 pad39[0xB];
    s32 flags;
    s32 flags2;
    u8 pad4C[0x44];
    u16 unk90;
    u8 pad92[0xA];
    s16 timer;
    u8 pad9E[0x12];
    f32 unkB0;
    u8 padB4[8];
    f32 unkBC;
} State0700;
extern Obj0700 *D_8006A4FC;
extern State0700 *D_8007AFF8;
void func_8027003C(void);
void func_8027206C(s32, s32);
s32 func_80113AD0(void);
void func_80270090(s32);
void func_802700F8(f32, f32, f32, s32, s32);
void func_8027006C(void);

void func_80280700(void) {
    State0700 *state;
    Obj0700 *obj;
    u32 i;

    func_8027003C();
    func_8027206C(0, 0);
    {
        f32 angle = func_80113AD0() % 360;
        f32 a = *(f32 *)0x214A2C;
        f32 b = *(f32 *)0x214A30;
        D_8006A4FC->angle = angle;
        D_8007AFF8->unkB0 = a;
        D_8007AFF8->unkBC = b;
        D_8007AFF8->timer = 0xC;
    }
    D_8007AFF8->unk90 = 0;
    D_8007AFF8->flags &= ~2;
    D_8007AFF8->flags2 &= ~0x40;
    D_8007AFF8->flags |= 0x20004;
    func_80270090(2);
    D_8007AFF8->flags &= ~0x08000000;
    if (D_8007AFF8->count != 0) {
        state = D_8007AFF8;
        obj = D_8006A4FC;
        i = 0;
        do {
            func_802700F8(0.0f, 0.0f, 0.0f, 1, 0);
            i++;
        } while (D_8007AFF8->count >= i);
        D_8007AFF8->count = 1;
        D_8006A4FC = obj;
        D_8007AFF8 = state;
    }
    func_8027006C();
}

