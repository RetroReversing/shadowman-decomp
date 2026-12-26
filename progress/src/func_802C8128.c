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

extern AnimRow8128 D_209890[];
extern s32 gInputFlags, gInputPressed, D_800458AC, currentLevel;
extern AnimInput8128 gSlotObjects;
extern AnimState8128 effectMatrices, levelTarget;
extern u8 stepperSoundPos[];

void queueEffectRequest(void *, void *, s32, s32, s32, s32);
s32 func_802C4308(void);
s32 func_802C7FF4(void);
f32 sweepLevelTargetHeight(void *);
f32 probeAimClearance(void *);

void func_802C8128(void) {
    s32 first = (s32)sweepLevelTargetHeight(stepperSoundPos);
    s32 second = (s32)probeAimClearance(stepperSoundPos);
    if (gSlotObjects.first != 0) {
        first = 0;
    }
    if (gSlotObjects.second != 0) {
        second = 0;
    }

    if ((gInputFlags & 0x80) && D_800458AC == 0) {
        D_800458AC = 1;
        if (effectMatrices.anim == 0x43) {
            queueEffectRequest((u8 *)stepperSoundPos - 0x24, &effectMatrices, 0x5C, 10, 0, 2);
        } else if (effectMatrices.anim == 0x42) {
            queueEffectRequest(stepperSoundPos - 0x24, &effectMatrices, 0x5D, 10, 0, 2);
        } else {
            queueEffectRequest(stepperSoundPos - 0x24, &effectMatrices, 0x5B, 10, 0, 2);
        }
    }
    if ((u32)((u16)effectMatrices.anim - 0x42) < 2U) {
        if (second != 0 && first != 0) {
            queueEffectRequest(&levelTarget, &effectMatrices, 0x41, 10, 40, 2);
        }
        if (effectMatrices.anim == 0x43 && second != 0 && first == 0) {
            queueEffectRequest(&levelTarget, &effectMatrices, 0x42, 10, 20, 2);
        }
        if (effectMatrices.anim == 0x42 && first != 0 && second == 0) {
            queueEffectRequest(&levelTarget, &effectMatrices, 0x43, 10, 20, 2);
        }
    }
    if (effectMatrices.anim == 0x41) {
        if (second == 0) {
            queueEffectRequest(&levelTarget, &effectMatrices, 0x43, 10, 40, 2);
        } else if (first == 0) {
            queueEffectRequest(&levelTarget, &effectMatrices, 0x42, 10, 40, 2);
        }
    }
    if (effectMatrices.anim == 0x43 && effectMatrices.index1 != -1 && (effectMatrices.entries[effectMatrices.index1].flags & 2)) {
        queueEffectRequest(&levelTarget, &effectMatrices, 0xBC, 10, 0, 2);
    }
    if (effectMatrices.anim == 0x42 && effectMatrices.index0 != -1 && (effectMatrices.entries[effectMatrices.index0].flags & 2)) {
        queueEffectRequest(&levelTarget, &effectMatrices, 0xBE, 10, 0, 2);
    }
    if (effectMatrices.anim == 0xBE && (effectMatrices.index0 == -1 || !(effectMatrices.entries[effectMatrices.index0].flags & 2))) {
        queueEffectRequest(&levelTarget, &effectMatrices, 0xBF, 10, 0, 2);
    }
    if (effectMatrices.anim == 0xBC && (effectMatrices.index1 == -1 || !(effectMatrices.entries[effectMatrices.index1].flags & 2))) {
        queueEffectRequest(&levelTarget, &effectMatrices, 0xBD, 10, 0, 2);
    }
    if (effectMatrices.anim == 0x1B && (gInputFlags & 1) && effectMatrices.frame >= 0xAB && func_802C7FF4()) {
        if (D_209890[currentLevel].field08 == 0) {
            queueEffectRequest(&levelTarget, &effectMatrices, 0x20, 0x6E, 40, 2);
        } else {
            queueEffectRequest(&levelTarget, &effectMatrices, 0x1F, 0x6E, 40, 2);
        }
        return;
    }
    if (effectMatrices.anim == 0x4B && (gInputFlags & 1) && effectMatrices.frame >= 0xAB && func_802C7FF4()) {
        queueEffectRequest(&levelTarget, &effectMatrices, 0x47, 0x82, 40, 2);
        return;
    }
    if (effectMatrices.anim == 0x4C && (gInputFlags & 1) && effectMatrices.frame >= 0x5B && func_802C7FF4()) {
        queueEffectRequest(&levelTarget, &effectMatrices, 0x48, 0x82, 40, 2);
        return;
    }
    if (((gInputPressed & 1) || (func_802C4308() && (gInputFlags & 1))) && func_802C7FF4()) {
        if (effectMatrices.anim == 0x43) {
            queueEffectRequest(&levelTarget, &effectMatrices, 0x47, 10, 40, 2);
        } else if (effectMatrices.anim == 0x42) {
            queueEffectRequest(&levelTarget, &effectMatrices, 0x48, 10, 40, 2);
        } else if (D_209890[currentLevel].field08 == 0) {
            queueEffectRequest(&levelTarget, &effectMatrices, 0x20, 10, 40, 2);
        } else {
            queueEffectRequest(&levelTarget, &effectMatrices, 0x1F, 10, 40, 2);
        }
    }
    if (first == 0 && second == 0) {
        queueEffectRequest(&levelTarget, &effectMatrices, 0x12, 10, 40, 2);
        effectMatrices.unk22 = 0x40;
    }
    if (gInputPressed & 2) {
        if (effectMatrices.anim == 0x41) {
            queueEffectRequest(&levelTarget, &effectMatrices, 0x44, 10, 0, 2);
        } else if (effectMatrices.anim == 0x43) {
            queueEffectRequest(&levelTarget, &effectMatrices, 0x45, 10, 0, 2);
        } else if (effectMatrices.anim == 0x42) {
            queueEffectRequest(&levelTarget, &effectMatrices, 0x46, 10, 0, 2);
        }
    }
}

