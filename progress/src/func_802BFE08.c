typedef struct { f32 x, y, z; } Vec;
typedef struct { u8 pad00[8]; s16 kind; u8 pad0A[0x2A]; } SceneEntry;
typedef struct { s32 unk00, kind; u8 pad08[0xC]; } MapEntry;
typedef struct { u16 unk00, unk02; s16 index; } SceneIndex;
typedef struct { u8 pad00[0x12]; s16 m12; } Model;
typedef struct {
    s16 m0, m2, m4;
    u8 pad06[0x18];
    s16 m1E, m20, m22;
    u8 pad24[0xC];
    void *m30, *m34;
    u8 pad38[6];
    s16 count;
    void *m40, *m44;
    u16 *m48;
} Anim;
typedef struct {
    u8 pad00[0xC];
    Vec rot;
    u8 pad18[0xC];
    Vec pos;
    f32 m30;
    u8 m34[0x30];
    Model *model;
    s32 m68;
    Anim *anim;
    u8 pad70;
    s8 room;
    u8 pad72[6];
    u16 m78;
    u8 pad7A[4];
    u16 m7E;
    s32 m80;
} Instance;
typedef struct { Instance *a; Anim *b; } Pair;
typedef struct { u8 pad00[8]; Instance *m8; Anim *mC; u8 pad10[0xC]; Instance *m1C; Anim *m20; } Block45930;
typedef struct { u8 pad00[4]; s32 value; s32 m8; } SubSlot;
typedef struct { u8 pad00[0x16]; s16 m16; SubSlot slots[5]; u8 pad54[4]; } Slot;
typedef struct { s16 pad00[2]; s16 m4, m6, m8, mA; } Block75F58;
typedef struct { s32 f00, f04, f08, f0C, f10, f14, f18, f1C; } Block2DBD0;
typedef struct { s32 x, y, z; } IVec;
typedef struct { u8 pad00; u8 m1; u8 pad02[0x21]; u8 m23; u8 pad24[0x68]; u8 m8C; u8 m8D; } Save;
extern SceneEntry gLevelInfo[];
extern MapEntry D_21A15C[];
extern Block2DBD0 slotObjects;
extern s32 D_800305B8;
extern struct { u8 pad00[0x14]; s32 flags; } gTargetEffectState;
extern u8 D_800374B4[], D_8003A4F4[], D_8004AE48[];
extern s32 D_80044E80, D_80044E8C;
extern s16 imageBankIds[];
extern Slot sweepContacts[];
extern struct { s16 m0; } D_8004541C;
extern void *D_80045438;
extern f32 gRegionCollapseRadius;
extern s32 levelStreamStage;
extern SceneIndex D_80045640[];
extern u8 imageBankFlagSets[];
extern Block45930 effectRequestSlots;
extern s32 activeModelBank, gSweepContactCount;
extern s32 D_80072BC0, D_80072BC4, anchorMatrixIndexA, anchorMatrixIndexB, D_80072BD0, sweepMatrixIndex, D_80072BD8, D_80072BDC, D_80072BE0, D_80072BE4, D_80072BE8;
extern s32 D_80072BF0, D_80072BF4, D_80072BF8, D_80072C00, D_80072C04, D_80072C08, D_80072C0C, D_80072C10, D_80072C14, gStreamBufferIndex, cameraTargetIndex;
extern s32 currentLevel, D_800752D0;
typedef struct { u8 pad00[8]; Instance *m8; } Node;
extern Node *D_80075510;
extern Anim animSlotIndices;
extern void *gStreamBuffers;
extern Instance levelTarget;
extern s32 gLevelTargetReady;
extern Block75F58 trackedSlots;
extern u8 levelStreamVariant;
extern Vec D_8007BDA8, effectAnchorPos;
extern IVec gPendingLockOnTargets, D_8007BE68, gTargetOffset;
extern s32 shotStepOwner;
extern u8 D_8007BDF8;
extern s32 D_8007BE2C, followActor;
extern struct { s32 x, y; } gLockOnTargets;
extern Save pendingLevel;
extern u8 D_8007DB79, D_8007DC04, D_8007DC05;

void *allocZeroedBlock(s32, s32, s32);
s32 getImageBankHandle(void *, s16);
void applyActorScale(Instance *);
void updateSkeletonPose(Instance *, Anim *);
void refreshCacheEntryList(void *);
void queueEffectRequest(Instance *, Anim *, s32, s32, s32, s32);
void copyEntryTableToBuffer(Model *, Anim *);
u8 trackedObjectHasStatus(s32);
void updateWaterSurfaceEffects(void);
void setGameFlag(s32);
void checkZoneModelTriggers(f32, f32, f32);
void updateLevelTargetZones(f32, f32, f32);
void updateTargetImageBank(s32);
void spawnStepperObjects(void);
void loadLevelVariant(void);
void updateStepperAmbience(void);
void modelSlotRequest(s32, s32, s32);

void func_802BFE08(void)
{
    s32 i, j;
    s16 index;
    Slot *slot;

    levelStreamVariant = gLevelInfo[currentLevel].kind;
    if (currentLevel == 8 && D_21A15C[D_800305B8].kind == 0x10) {
        levelTarget.pos.x = 21586.0f;
        levelTarget.pos.y = 2763.0f;
        levelTarget.pos.z = -2300.0f;
    }
    if (gLevelInfo[currentLevel].kind == 0) levelStreamStage = 1;
    else levelStreamStage = 0;
    effectRequestSlots.m8 = &levelTarget;
    effectRequestSlots.mC = &animSlotIndices;
    effectRequestSlots.m1C = &levelTarget;
    effectRequestSlots.m20 = &animSlotIndices;
    refreshCacheEntryList(D_800374B4);
    D_800752D0 = 0;
    levelTarget.anim = &animSlotIndices;
    animSlotIndices.m30 = D_8003A4F4;
    animSlotIndices.m34 = D_800374B4;
    animSlotIndices.m0 = animSlotIndices.m2 = animSlotIndices.m4 = -1;
    animSlotIndices.m1E = animSlotIndices.m20 = animSlotIndices.m22 = -1;
    queueEffectRequest(&levelTarget, &animSlotIndices, 1, 0xA, 0, 2);
    gLevelTargetReady = 0;
    if (gLevelInfo[currentLevel].kind == 0) {
        D_8007BDF8 = 0;
        index = D_80045640[levelStreamStage].index;
        gTargetEffectState.flags = 0;
    } else {
        D_8007BDF8 = 1;
        spawnStepperObjects();
        if (D_80045640[levelStreamStage].index != -1) index = D_80045640[levelStreamStage].index;
        else index = imageBankIds[D_8007DB79];
        gTargetEffectState.flags = imageBankFlagSets[D_8007DB79];
        if (gTargetEffectState.flags & 1) setGameFlag(0x40);
        if (gTargetEffectState.flags & 2) setGameFlag(0x41);
        if (gTargetEffectState.flags & 4) setGameFlag(0x42);
        if (gTargetEffectState.flags & 8) setGameFlag(0x43);
    }
    D_80045438 = levelTarget.m34;
    levelTarget.m68 = 0;
    levelTarget.m30 = 1.0f;
    if (currentLevel == 0x10 && (trackedObjectHasStatus(0x10) + trackedObjectHasStatus(0x11) + trackedObjectHasStatus(0x1C) == 3 || D_8007DC04 == 4)) {
        if (levelStreamStage < 2) {
            index = 5;
            D_8007BDF8 = 0;
            levelStreamVariant = 0;
        }
    }
    levelTarget.model = allocZeroedBlock(0x8D40, 2, 0);
    gStreamBuffers = allocZeroedBlock(0xA28, 2, 0);
    levelTarget.m80 = getImageBankHandle(D_8004AE48, index);
    loadLevelVariant();
    if (gLevelInfo[currentLevel].kind == 1 && D_8007DC05 != 0) updateTargetImageBank(0);
    animSlotIndices.count = *animSlotIndices.m48;
    animSlotIndices.m40 = allocZeroedBlock(animSlotIndices.count * 0x40, 2, 0);
    animSlotIndices.m44 = allocZeroedBlock(animSlotIndices.count * 0x30, 2, 0);
    D_80072BE4 = 3;
    D_80072BE0 = 2;
    D_80072BDC = 1;
    D_80072C14 = 0xA;
    D_80072BF8 = 0xB;
    D_80072C08 = 0xC;
    anchorMatrixIndexB = 0xD;
    D_80072C0C = 6;
    D_80072BF4 = 7;
    D_80072C00 = 8;
    anchorMatrixIndexA = 9;
    cameraTargetIndex = 4;
    gStreamBufferIndex = 5;
    D_80072BD8 = 0;
    D_80072BF0 = 0x12;
    D_80072C10 = 0x13;
    sweepMatrixIndex = 0x14;
    D_80072BC4 = 0x15;
    D_80072BE8 = 0xE;
    D_80072C04 = 0xF;
    D_80072BD0 = 0x10;
    D_80072BC0 = 0x11;
    copyEntryTableToBuffer(levelTarget.model, &animSlotIndices);
    levelTarget.m7E |= 0xC;
    applyActorScale(&levelTarget);
    animSlotIndices.m0 = -1;
    animSlotIndices.m2 = -1;
    queueEffectRequest(&levelTarget, &animSlotIndices, 0, 0xA, 0, 2);
    updateSkeletonPose(&levelTarget, &animSlotIndices);
    modelSlotRequest(activeModelBank, levelTarget.room, 1);
    checkZoneModelTriggers(levelTarget.pos.x, levelTarget.pos.y, levelTarget.pos.z);
    updateLevelTargetZones(levelTarget.pos.x, levelTarget.pos.y, levelTarget.pos.z);
    if (pendingLevel.m23 == 0) {
        updateWaterSurfaceEffects();
        updateStepperAmbience();
    }
    if (currentLevel == 0x14 || pendingLevel.m8D == 0) {
        trackedSlots.m4 = -1;
        trackedSlots.m6 = -1;
        trackedSlots.m8 = -1;
        trackedSlots.mA = -1;
    }
    D_8007BE2C = 0;
    gLockOnTargets.x = gLockOnTargets.y = 0;
    gPendingLockOnTargets.x = gPendingLockOnTargets.y = 0;
    gPendingLockOnTargets.z = 0;
    levelTarget.rot.x = 0.0f;
    levelTarget.rot.y = 0.0f;
    levelTarget.rot.z = 0.0f;
    D_8007BDA8 = levelTarget.rot;
    effectAnchorPos = levelTarget.pos;
    slotObjects.f18 = 0;
    slotObjects.f08 = 0;
    slotObjects.f00 = 0;
    slotObjects.f10 = 0;
    slotObjects.f0C = 0;
    slotObjects.f1C = 0;
    slotObjects.f04 = -1;
    slotObjects.f14 = -1;
    D_80044E80 = 0;
    gSweepContactCount = 0;
    levelTarget.model->m12 = 0x82;
    D_8004541C.m0 = 0;
    for (i = 0; i < 15; i++) {
        slot = &sweepContacts[i];
        for (j = 0; j < 5; j++) {
            slot->slots[j].value = -1;
            slot->m16 = 0;
        }
    }
    if (gRegionCollapseRadius != -1.0f) D_80044E8C = 1;
    else D_80044E8C = 0;
    D_8007BE68.x = 0;
    D_8007BE68.y = 0;
    D_8007BE68.z = 0;
    gTargetOffset.x = 0;
    gTargetOffset.y = 0;
    gTargetOffset.z = 0;
    followActor = 0;
    shotStepOwner = 0;
    levelTarget.m78 = (levelTarget.m78 & 0xFFF8) | 2;
    D_80075510->m8 = &levelTarget;
    if (gLevelInfo[currentLevel].kind == 2) levelTarget.room = -1;
}
