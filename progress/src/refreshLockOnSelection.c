typedef struct { u16 unk0; u16 unk2; u16 flags4; u8 pad6[0x32]; } Item296C;
typedef struct { s16 unk0; s16 unk2; s16 unk4; u8 pad6[0x16]; s32 flags; u8 pad20[0x10]; Item296C *items; } G296C;
typedef struct { u8 pad0[8]; s32 unk8; u8 padC[0xA]; s16 unk16; } Obj296C;
typedef struct { u8 pad0[0x88]; Obj296C *unk88; } Ent296C;
typedef struct { Ent296C *a; Ent296C *b; Ent296C *cur; } Sel296C;
typedef struct { s32 unk0; s32 unk4; } BE70_296C;
extern G296C animSlotIndices;
extern Sel296C gPendingLockOnTargets;
extern BE70_296C D_8007BE70;
extern s32 D_002C1E7C;
extern s32 savedSlotValue;
extern f32 D_80044E9C;
extern s32 D_8004588C;
extern s32 spawnTriggersDisabled;
extern s32 activeCameraMode;
extern s32 D_8007BDF0;
extern f32 D_8007BEB4;
extern u8 D_8007DB9B;
void forEachTargetPoint(s32 *);
void forEachTeamPoint(s32 *);
void considerLockOnTarget(Obj296C *, s32);

/* Re-picks the lock-on target from the pending candidates unless lock-on is blocked, then considers the chosen target and resets the lock-on search state. */ void refreshLockOnSelection(void) {
    G296C *lock = &animSlotIndices;
    Ent296C *target;
    Obj296C *targetObj;

    if ((lock->flags & 0x01040000) || spawnTriggersDisabled != 0 || (*(u16 *)&lock->flags & 0x400) || D_8007DB9B != 0 || (lock->items[lock->unk4].flags4 & 0x10) || activeCameraMode != 0 || savedSlotValue >= 3) {
        D_8007BDF0 = 0;
        return;
    }
    if (animSlotIndices.unk0 != -1 && (animSlotIndices.items[animSlotIndices.unk0].flags4 & 2)) {
        gPendingLockOnTargets.cur = gPendingLockOnTargets.a;
        return;
    }
    if (animSlotIndices.unk2 != -1 && (animSlotIndices.items[animSlotIndices.unk2].flags4 & 2)) {
        gPendingLockOnTargets.cur = gPendingLockOnTargets.b;
        return;
    }
    if (gPendingLockOnTargets.a != NULL) {
        gPendingLockOnTargets.cur = gPendingLockOnTargets.a;
        return;
    }
    if (gPendingLockOnTargets.b != NULL) {
        gPendingLockOnTargets.cur = gPendingLockOnTargets.b;
        return;
    }
     { f32 value = *(f32 *)0x218380;
    target = ((volatile Sel296C *)&gPendingLockOnTargets)->cur;
    *(volatile s32 *)&D_8004588C = 2;
    D_8007BE70.unk4 = 0;
    D_8007BEB4 = value;
    value = *(f32 *)0x218384;
    D_80044E9C = value; }
    if (target != NULL) {
        target = (Ent296C *)target->unk88;
        targetObj = (Obj296C *)target;
        gPendingLockOnTargets.cur = NULL;
        if (targetObj->unk16 != 0x10) {
            considerLockOnTarget(targetObj, targetObj->unk8);
        }
    }
    forEachTargetPoint(&D_002C1E7C);
    forEachTeamPoint(&D_002C1E7C);
}


