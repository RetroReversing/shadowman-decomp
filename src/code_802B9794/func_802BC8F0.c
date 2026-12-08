#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s8 *func_8011BA20();
void func_802BC4F0();
typedef struct { u8 pad0[4]; u16 flags; u8 pad6[0x32]; } Ent802BC8F0;
typedef struct { s16 ids[2]; u16 level; u8 pad6[0x2A]; Ent802BC8F0 *ents; } S80075518;
extern S80075518 D_80075518;
extern char D_80075580[];
extern s32 D_800755F8;
extern s32 D_8007BDE8[];

void func_802BC8F0(s32 arg0) {
    char sp20[0x10];
    s32 var_a0;

    func_8011BA20(sp20, 0, 0xC);
    var_a0 = 0xA;
    if (arg0 == 0) {
        var_a0 = 6;
    }
    if ((u16)(D_80075518.level - 0x72) < 4 || (s16)D_80075518.level == 0x28 || D_80075518.ids[arg0] == -1 || !(D_80075518.ents[D_80075518.ids[arg0]].flags & 8)) {
        func_802BC4F0(var_a0, 0, &D_80075518, 0, D_80075580, D_80075580 + 0xC, 0);
    } else if (D_8007BDE8[arg0] == 0 || D_800755F8 != 0) {
        func_802BC4F0(var_a0, 1, &D_80075518, 0, D_80075580, D_80075580 + 0xC, 0);
    } else {
        func_802BC4F0(var_a0, 1, &D_80075518, D_8007BDE8[arg0], D_80075580, D_80075580 + 0xC, 0);
    }
}

