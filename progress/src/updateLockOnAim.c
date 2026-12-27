s8 *memsetBytes();
void updateEntryAim();
typedef struct { u8 pad0[4]; u16 flags; u8 pad6[0x32]; } Ent802BC8F0;
typedef struct { s16 ids[2]; u16 level; u8 pad6[0x2A]; Ent802BC8F0 *ents; } S80075518;
extern S80075518 animSlotIndices;
extern char D_80075580[];
extern s32 gLevelTargetReady;
extern s32 gPendingLockOnTargets[];

/* Updates the aim for lock-on slot slotIndex (0 uses the 6 aim mode, others 10). Aim is
 * off on special levels or when the slot has no target, and uses the pending lock-on
 * target when one is set. */
void updateLockOnAim(s32 slotIndex) {
    char scratch[0x10];
    s32 aimMode;

    memsetBytes(scratch, 0, 0xC);
    aimMode = 0xA;
    if (slotIndex == 0) {
        aimMode = 6;
    }
    if ((u16)(animSlotIndices.level - 0x72) < 4 || (s16)animSlotIndices.level == 0x28 || animSlotIndices.ids[slotIndex] == -1 || !(animSlotIndices.ents[animSlotIndices.ids[slotIndex]].flags & 8)) {
        updateEntryAim(aimMode, 0, &animSlotIndices, 0, D_80075580, D_80075580 + 0xC, 0);
    } else if (gPendingLockOnTargets[slotIndex] == 0 || gLevelTargetReady != 0) {
        updateEntryAim(aimMode, 1, &animSlotIndices, 0, D_80075580, D_80075580 + 0xC, 0);
    } else {
        updateEntryAim(aimMode, 1, &animSlotIndices, gPendingLockOnTargets[slotIndex], D_80075580, D_80075580 + 0xC, 0);
    }
}
