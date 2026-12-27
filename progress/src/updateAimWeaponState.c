typedef struct { s16 pad[4]; s16 unk8; u8 padA[0x34 - 0xA]; } E209890;
typedef struct { u8 pad[6]; s16 unk6; u8 pad8[0x6C - 8]; } E212078;
typedef struct {
    u8 pad0[0x40];
    u8 weaponIndex;
    u8 pad41[7];
    s32 stateFlags;
    u8 pad4C[0xB];
    s8 pulseTimer;
    s8 pulseCount;
    u8 pad59;
    s16 aimDist;
} S75D50;
extern const E209890 gLevelInfo[];
extern E212078 gWeaponTable[];
extern s32 currentLevel;
extern S75D50 *gPlayerActor;
extern u8 D_80052777;
extern void loadWeaponSlot(s32);

static inline s32 clear75D50(s32 flags) {
    return flags & ~0x20000;
}

/* Per-frame aim state: swaps weapon slots when the aim leaves range and runs the pulse timer. */
void updateAimWeaponState(u8 onSlot, u8 offSlot) {
    if (gLevelInfo[currentLevel].unk8 == 1) {
        if (gPlayerActor->aimDist < gWeaponTable[gPlayerActor->weaponIndex].unk6) {
            gPlayerActor->stateFlags |= 0x28000;
            loadWeaponSlot(onSlot);
        } else {
            gPlayerActor->stateFlags = clear75D50(gPlayerActor->stateFlags & ~0x8000);
            loadWeaponSlot(offSlot);
        }
    } else if (gPlayerActor->stateFlags & 0x10000) {
        gPlayerActor->pulseCount = 7;
        gPlayerActor->pulseTimer = 1;
    }
    if (gPlayerActor->pulseTimer != 0) {
        gPlayerActor->pulseTimer -= D_80052777;
        if (gPlayerActor->pulseTimer <= 0) {
            gPlayerActor->pulseCount--;
            if (gPlayerActor->pulseCount == 0) {
                if (gPlayerActor->stateFlags & 0x8000) {
                    gPlayerActor->stateFlags |= 0x20000;
                    loadWeaponSlot(onSlot);
                } else {
                    gPlayerActor->stateFlags &= ~0x20000;
                    loadWeaponSlot(offSlot);
                }
                {
                    S75D50 *p = gPlayerActor;
                    p->pulseCount = 0;
                    p->pulseTimer = 0;
                }
            } else {
                gPlayerActor->pulseTimer = gPlayerActor->pulseCount;
                if (gPlayerActor->stateFlags & 0x20000) {
                    gPlayerActor->stateFlags &= ~0x20000;
                    loadWeaponSlot(offSlot);
                } else {
                    gPlayerActor->stateFlags |= 0x20000;
                    loadWeaponSlot(onSlot);
                }
            }
        }
    }
}
