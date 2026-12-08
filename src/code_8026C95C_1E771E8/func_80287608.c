#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_8010EE1C(void *, void *, void *);
void func_80267F78(f32, s32, s32, s32);
typedef struct { u8 pad[0x24]; u8 unk_24; u8 pad2[0x47]; } Ent;
extern Ent D_212078[];
extern s32 D_8006A4FC;
extern u8 *D_8007AFF8;
extern u8 *D_8007B1E0;

void func_80287608(void) {
    s32 v;
    if (D_8007B1E0[0x66] == 0) {
        v = func_8010EE1C(D_8007B1E0 + 0x164, D_8007B1E0 + 0x158, D_8007B1E0 + 0x140);
        if (v > 0) {
        func_80267F78((f32)(D_212078[D_8007AFF8[0x40]].unk_24 * 0x64), D_8006A4FC + 0x24, 7, v + 0x16);
            D_8007B1E0[0x66] = 1;
        } else {
            v = func_8010EE1C(D_8007B1E0 + 0x140, D_8007B1E0 + 0x14C, D_8007B1E0 + 0x164);
            if (v <= 0) return;
        func_80267F78((f32)(D_212078[D_8007AFF8[0x40]].unk_24 * 0x64), D_8006A4FC + 0x24, 7, v + 0x16);
            D_8007B1E0[0x66] = 1;
        }
    }
}

