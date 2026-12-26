typedef struct { s16 pad[4]; s16 unk8; u8 padA[0x34 - 0xA]; } E209890;
typedef struct { u8 pad[6]; s16 unk6; u8 pad8[0x6C - 8]; } E212078;
typedef struct {
    u8 pad0[0x40];
    u8 unk40;
    u8 pad41[7];
    s32 unk48;
    u8 pad4C[0xB];
    s8 unk57;
    s8 unk58;
    u8 pad59;
    s16 unk5A;
} S75D50;
extern const E209890 D_209890[];
extern E212078 gWeaponTable[];
extern s32 currentLevel;
extern S75D50 *gPlayerActor;
extern u8 D_80052777;
extern void loadWeaponSlot(s32);

static inline s32 clear75D50(s32 flags) {
    return flags & ~0x20000;
}

void updateAimWeaponState(u8 arg0, u8 arg1) {
    if (D_209890[currentLevel].unk8 == 1) {
        if (gPlayerActor->unk5A < gWeaponTable[gPlayerActor->unk40].unk6) {
            gPlayerActor->unk48 |= 0x28000;
            loadWeaponSlot(arg0);
        } else {
            gPlayerActor->unk48 = clear75D50(gPlayerActor->unk48 & ~0x8000);
            loadWeaponSlot(arg1);
        }
    } else if (gPlayerActor->unk48 & 0x10000) {
        gPlayerActor->unk58 = 7;
        gPlayerActor->unk57 = 1;
    }
    if (gPlayerActor->unk57 != 0) {
        gPlayerActor->unk57 -= D_80052777;
        if (gPlayerActor->unk57 <= 0) {
            gPlayerActor->unk58--;
            if (gPlayerActor->unk58 == 0) {
                if (gPlayerActor->unk48 & 0x8000) {
                    gPlayerActor->unk48 |= 0x20000;
                    loadWeaponSlot(arg0);
                } else {
                    gPlayerActor->unk48 &= ~0x20000;
                    loadWeaponSlot(arg1);
                }
                {
                    S75D50 *p = gPlayerActor;
                    p->unk58 = 0;
                    p->unk57 = 0;
                }
            } else {
                gPlayerActor->unk57 = gPlayerActor->unk58;
                if (gPlayerActor->unk48 & 0x20000) {
                    gPlayerActor->unk48 &= ~0x20000;
                    loadWeaponSlot(arg1);
                } else {
                    gPlayerActor->unk48 |= 0x20000;
                    loadWeaponSlot(arg0);
                }
            }
        }
    }
}
