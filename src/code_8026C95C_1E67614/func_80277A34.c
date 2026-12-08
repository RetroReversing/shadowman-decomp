#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } V3;
typedef struct { s16 anim[3]; u8 pad6[0x16]; u16 flags; u8 pad1E[0x16]; void *unk34; } A10C;
typedef struct { u8 pad0[0x90]; s16 unk90; u8 pad92[8]; u16 unk9A; u8 pad9C[0xA]; s16 unkA6; u8 padA8[0x64]; A10C *unk10C; } G;
typedef struct { u8 pad0[0xC]; s16 unkC; s16 unkE; s16 unk10; } C64;
typedef struct { V3 pos; u8 padC[0xC]; V3 rot; V3 prev; u8 pad30[0x34]; C64 *unk64; u8 pad68[9]; s8 unk71; u8 pad72[0x16]; s32 unk88; } Obj;
extern G *D_8007B0B0;
extern Obj *D_8007B0B4;
extern Obj *D_8006A4FC;
extern G *D_8007AFF8;
extern u8 D_800312D0[];
extern V3 D_2142E8;
extern V3 D_2142F4;
s32 func_8026E2F4(s32);
void func_8023DF7C(void *, void *, s32, s32, s32, s32);
void func_8023B094(void *);
void func_8027363C(s32, s32);

void func_80277A34(void) {
    if (func_8026E2F4(0x8A) == 0) {
        G *g = D_8007B0B0;
        s32 state = g->unk9A;
        if (state == 2) {
            Obj *obj;
            V3 pos;
            V3 rot;
            g->unk10C->unk34 = D_800312D0;
            g->unk10C->anim[2] = -1;
            g->unk10C->anim[1] = -1;
            g->unk10C->anim[0] = -1;
            func_8023DF7C(D_8007B0B4, g->unk10C, 1, 10, 10, state);
            D_8007B0B0->unk90 = 1;
            D_8007B0B0->unk10C->flags &= ~2;
            obj = D_8007B0B4;
            pos = D_2142E8;
            rot = D_2142F4;
            *(V3 *)((u8 *)D_8007B0B4 + 0x24) = pos;
            *(V3 *)D_8007B0B4 = pos;
            *(V3 *)((u8 *)D_8007B0B4 + 0x18) = rot;
            func_8023B094(D_8007B0B4);
            D_8007B0B4->unk64->unkC = 0;
            D_8006A4FC = D_8007B0B4;
            D_8007B0B4->unk64->unkE = 0;
            D_8007AFF8 = D_8007B0B0;
            D_8007B0B4->unk64->unk10 = 0;
            func_8023B094(D_8007B0B4);
            D_8007B0B0->unkA6 = 0x8C;
            D_8007B0B0->unk9A = state;
            if (D_8007B0B4->unk71 != 8) {
                func_8027363C(D_8007B0B4->unk88, 8);
            }
        }
    }
}

