#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0xC]; s16 *list; u8 pad10[0x34];
    s32 flags; s32 flags2; u8 pad4C[0x24];
    f32 pos[3]; u8 pad7C[0x14];
    u16 node; u8 pad92[2]; u16 count; u8 pad96[6]; s16 mode; u8 pad9E[0x22];
    f32 unkC0; f32 unkC4; u8 padC8[8]; f32 unkD0; f32 unkD4;
} S_8E250;
typedef struct { u8 pad0[4]; f32 x, y, z; u8 pad10[0x24]; } R_8E250;
typedef struct { u8 pad0[0x1C]; f32 unk1C; u8 pad20[8]; f32 unk28; } A_8E250;
void func_8027003C(void *);
void func_8027006C(void);
void func_802776D8(s32);
extern R_8E250 *D_80036944;
extern A_8E250 *D_8006A4FC;
extern S_8E250 *D_8007AFF8;

void func_8028E250(void *arg0)
{
    s16 *list;

    func_8027003C(arg0);
    list = D_8007AFF8->list;
    D_8007AFF8->unkD0 = *(f32 *)0x215518;
    D_8007AFF8->flags &= ~2;
    D_8007AFF8->flags2 |= 0x1000;
    D_8007AFF8->flags |= 0x10080;
    D_8007AFF8->flags &= ~0x08000000;
    D_8007AFF8->flags2 |= 0x2000;
    D_8007AFF8->unkD4 = D_8006A4FC->unk28;
    D_8007AFF8->unkC4 = 0.0f;
    D_8007AFF8->mode = 4;
    D_8007AFF8->count = 0;
    D_8007AFF8->flags |= 4;
    D_8007AFF8->unkC0 = D_8006A4FC->unk1C;
    if (list != NULL) {
        D_8007AFF8->node = *list;
        D_8007AFF8->pos[0] = D_80036944[D_8007AFF8->node].x;
        D_8007AFF8->pos[1] = D_80036944[D_8007AFF8->node].y;
        D_8007AFF8->pos[2] = D_80036944[D_8007AFF8->node].z;
        D_8007AFF8->flags &= ~0x40;
        func_802776D8(1);
        D_8007AFF8->unkC4 = *(f32 *)0x21551C;
        list++;
        while (*list != -1) {
            D_8007AFF8->count++;
            list++;
        }
    }
    func_8027006C();
}

