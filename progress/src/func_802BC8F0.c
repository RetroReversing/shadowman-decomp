s8 *memsetBytes();
void updateEntryAim();
typedef struct { u8 pad0[4]; u16 flags; u8 pad6[0x32]; } Ent802BC8F0;
typedef struct { s16 ids[2]; u16 level; u8 pad6[0x2A]; Ent802BC8F0 *ents; } S80075518;
extern S80075518 effectMatrices;
extern char D_80075580[];
extern s32 D_800755F8;
extern s32 gPendingLockOnTargets[];

void func_802BC8F0(s32 arg0) {
    char sp20[0x10];
    s32 var_a0;

    memsetBytes(sp20, 0, 0xC);
    var_a0 = 0xA;
    if (arg0 == 0) {
        var_a0 = 6;
    }
    if ((u16)(effectMatrices.level - 0x72) < 4 || (s16)effectMatrices.level == 0x28 || effectMatrices.ids[arg0] == -1 || !(effectMatrices.ents[effectMatrices.ids[arg0]].flags & 8)) {
        updateEntryAim(var_a0, 0, &effectMatrices, 0, D_80075580, D_80075580 + 0xC, 0);
    } else if (gPendingLockOnTargets[arg0] == 0 || D_800755F8 != 0) {
        updateEntryAim(var_a0, 1, &effectMatrices, 0, D_80075580, D_80075580 + 0xC, 0);
    } else {
        updateEntryAim(var_a0, 1, &effectMatrices, gPendingLockOnTargets[arg0], D_80075580, D_80075580 + 0xC, 0);
    }
}
