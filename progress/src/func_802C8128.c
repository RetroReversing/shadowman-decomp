typedef struct {
    u8 pad00[4];
    u16 flags;
    u8 pad06[0x32];
} AnimEntry8128;

typedef struct {
    s16 index0;
    s16 index1;
    s16 anim;
    u8 pad06[0x10];
    s16 frame;
    u8 pad18[0xA];
    s16 unk22;
    u8 pad24[0xC];
    AnimEntry8128 *entries;
} AnimState8128;

typedef struct {
    u8 pad00[8];
    s16 field08;
    u8 pad0A[0x2A];
} AnimRow8128;

typedef struct {
    u8 pad00[8];
    s32 first;
    u8 pad0C[0xC];
    s32 second;
} AnimInput8128;

extern AnimRow8128 gLevelInfo[];
extern s32 gInputFlags, gInputPressed, gInputEffectLatched, currentLevel;
extern AnimInput8128 slotObjects;
extern AnimState8128 animSlotIndices, levelTarget;
extern u8 stepperSoundOrigin[];

void queueEffectRequest(void *, void *, s32, s32, s32, s32);
s32 levelTargetEffectFinished(void);
s32 isAimPathClear(void);
f32 sweepLevelTargetHeight(void *);
f32 probeAimClearance(void *);

void func_802C8128(void) {
    s32 first = (s32)sweepLevelTargetHeight(stepperSoundOrigin);
    s32 second = (s32)probeAimClearance(stepperSoundOrigin);
    if (slotObjects.first != 0) {
        first = 0;
    }
    if (slotObjects.second != 0) {
        second = 0;
    }

    if ((gInputFlags & 0x80) && gInputEffectLatched == 0) {
        gInputEffectLatched = 1;
        if (animSlotIndices.anim == 0x43) {
            queueEffectRequest((u8 *)stepperSoundOrigin - 0x24, &animSlotIndices, 0x5C, 10, 0, 2);
        } else if (animSlotIndices.anim == 0x42) {
            queueEffectRequest(stepperSoundOrigin - 0x24, &animSlotIndices, 0x5D, 10, 0, 2);
        } else {
            queueEffectRequest(stepperSoundOrigin - 0x24, &animSlotIndices, 0x5B, 10, 0, 2);
        }
    }
    if ((u32)((u16)animSlotIndices.anim - 0x42) < 2U) {
        if (second != 0 && first != 0) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x41, 10, 40, 2);
        }
        if (animSlotIndices.anim == 0x43 && second != 0 && first == 0) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x42, 10, 20, 2);
        }
        if (animSlotIndices.anim == 0x42 && first != 0 && second == 0) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x43, 10, 20, 2);
        }
    }
    if (animSlotIndices.anim == 0x41) {
        if (second == 0) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x43, 10, 40, 2);
        } else if (first == 0) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x42, 10, 40, 2);
        }
    }
    if (animSlotIndices.anim == 0x43 && animSlotIndices.index1 != -1 && (animSlotIndices.entries[animSlotIndices.index1].flags & 2)) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0xBC, 10, 0, 2);
    }
    if (animSlotIndices.anim == 0x42 && animSlotIndices.index0 != -1 && (animSlotIndices.entries[animSlotIndices.index0].flags & 2)) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0xBE, 10, 0, 2);
    }
    if (animSlotIndices.anim == 0xBE && (animSlotIndices.index0 == -1 || !(animSlotIndices.entries[animSlotIndices.index0].flags & 2))) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0xBF, 10, 0, 2);
    }
    if (animSlotIndices.anim == 0xBC && (animSlotIndices.index1 == -1 || !(animSlotIndices.entries[animSlotIndices.index1].flags & 2))) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0xBD, 10, 0, 2);
    }
    if (animSlotIndices.anim == 0x1B && (gInputFlags & 1) && animSlotIndices.frame >= 0xAB && isAimPathClear()) {
        if (gLevelInfo[currentLevel].field08 == 0) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x20, 0x6E, 40, 2);
        } else {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x1F, 0x6E, 40, 2);
        }
        return;
    }
    if (animSlotIndices.anim == 0x4B && (gInputFlags & 1) && animSlotIndices.frame >= 0xAB && isAimPathClear()) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x47, 0x82, 40, 2);
        return;
    }
    if (animSlotIndices.anim == 0x4C && (gInputFlags & 1) && animSlotIndices.frame >= 0x5B && isAimPathClear()) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x48, 0x82, 40, 2);
        return;
    }
    if (((gInputPressed & 1) || (levelTargetEffectFinished() && (gInputFlags & 1))) && isAimPathClear()) {
        if (animSlotIndices.anim == 0x43) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x47, 10, 40, 2);
        } else if (animSlotIndices.anim == 0x42) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x48, 10, 40, 2);
        } else if (gLevelInfo[currentLevel].field08 == 0) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x20, 10, 40, 2);
        } else {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x1F, 10, 40, 2);
        }
    }
    if (first == 0 && second == 0) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x12, 10, 40, 2);
        animSlotIndices.unk22 = 0x40;
    }
    if (gInputPressed & 2) {
        if (animSlotIndices.anim == 0x41) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x44, 10, 0, 2);
        } else if (animSlotIndices.anim == 0x43) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x45, 10, 0, 2);
        } else if (animSlotIndices.anim == 0x42) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x46, 10, 0, 2);
        }
    }
}

