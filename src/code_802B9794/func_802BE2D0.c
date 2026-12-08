#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { s32 id; u8 *obj; u8 *data; } Slot802BE2D0;
typedef struct { s32 unk0; char pad4[0x12]; s16 unk16; s32 unk18; Slot802BE2D0 slots[5]; } S802BE2D0;
typedef struct { char pad0[0x14]; s32 unk14; } S802BE2D0Flags;
typedef struct { char pad0[7]; u8 unk7; } S802BE2D0State;
extern S802BE2D0 D_80044EB0;
extern S802BE2D0Flags D_80030E40;
extern S802BE2D0State D_8007DB78;
extern u8 D_8004DF50[];
extern u8 D_8007558C[];
void func_802A52E4(s32, s32);
void func_80267F78(f32, void *, s32, s32);

void func_802BE2D0(void) {
    s32 i;
    S802BE2D0 *p = &D_80044EB0;

    for (i = 0; i < 5; i++) {
        if (p->unk16 != 0 && p->unk0 != 0) {
            if (p->slots[i].id == -1 || p->slots[i].data == 0) {
                break;
            }
            if (p->slots[i].obj != 0 && *(s32 *)(p->slots[i].obj + 0x88) == 0
                && D_8004DF50[p->slots[i].data[2]] == 0xA) {
                if (D_80030E40.unk14 & 2) {
                    func_802A52E4(2, 0x10);
                    func_802A52E4(2, 0x14);
                } else if (D_8007DB78.unk7 == 0) {
                    func_80267F78(*(f32 *)0x218174, D_8007558C, 9, 0x16);
                }
                break;
            }
        }
    }
}

