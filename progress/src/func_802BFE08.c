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
extern SceneEntry D_209890[];
extern MapEntry D_21A15C[];
extern Block2DBD0 gSlotObjects;
extern s32 D_800305B8;
extern struct { u8 pad00[0x14]; s32 flags; } D_80030E40;
extern u8 D_800374B4[], D_8003A4F4[], D_8004AE48[];
extern s32 D_80044E80, D_80044E8C;
extern s16 D_80044EA0[];
extern Slot D_80044EB0[];
extern struct { s16 m0; } D_8004541C;
extern void *D_80045438;
extern f32 D_80045440;
extern s32 D_8004563C;
extern SceneIndex D_80045640[];
extern u8 D_8004566C[];
extern Block45930 D_80045930;
extern s32 activeModelBank, gSweepContactCount;
extern s32 D_80072BC0, D_80072BC4, D_80072BC8, D_80072BCC, D_80072BD0, D_80072BD4, D_80072BD8, D_80072BDC, D_80072BE0, D_80072BE4, D_80072BE8;
extern s32 D_80072BF0, D_80072BF4, D_80072BF8, D_80072C00, D_80072C04, D_80072C08, D_80072C0C, D_80072C10, D_80072C14, D_80072C18, cameraTargetIndex;
extern s32 currentLevel, D_800752D0;
typedef struct { u8 pad00[8]; Instance *m8; } Node;
extern Node *D_80075510;
extern Anim effectMatrices;
extern void *streamBuffers;
extern Instance levelTarget;
extern s32 D_800755F8;
extern Block75F58 D_80075F58;
extern u8 D_8007BD98;
extern Vec D_8007BDA8, effectAnchorPos;
extern IVec gPendingLockOnTargets, D_8007BE68, D_8007BEB8;
extern s32 D_8007BDF4;
extern u8 D_8007BDF8;
extern s32 D_8007BE2C, followActor;
extern struct { s32 x, y; } gLockOnTargets;
extern Save pendingLevel;
extern u8 D_8007DB79, D_8007DC04, D_8007DC05;

void *allocZeroedBlock(s32, s32, s32);
s32 func_8021DD0C(void *, s16);
void applyActorScale(Instance *);
void func_8023CEE0(Instance *, Anim *);
void func_8023DCBC(void *);
void queueEffectRequest(Instance *, Anim *, s32, s32, s32, s32);
void func_8023EC64(Model *, Anim *);
u8 entryHasStatus(s32);
void updateWaterSurfaceEffects(void);
void setGameFlag(s32);
void func_802BDFA8(f32, f32, f32);
void updateLevelTargetZones(f32, f32, f32);
void func_802BF468(s32);
void func_802BF8EC(void);
void func_802BFC3C(void);
void func_802CC1F0(void);
void modelSlotRequest(s32, s32, s32);

void func_802BFE08(void)
{
    s32 i, j;
    s16 index;
    Slot *slot;

    D_8007BD98 = D_209890[currentLevel].kind;
    if (currentLevel == 8 && D_21A15C[D_800305B8].kind == 0x10) {
        levelTarget.pos.x = 21586.0f;
        levelTarget.pos.y = 2763.0f;
        levelTarget.pos.z = -2300.0f;
    }
    if (D_209890[currentLevel].kind == 0) D_8004563C = 1;
    else D_8004563C = 0;
    D_80045930.m8 = &levelTarget;
    D_80045930.mC = &effectMatrices;
    D_80045930.m1C = &levelTarget;
    D_80045930.m20 = &effectMatrices;
    func_8023DCBC(D_800374B4);
    D_800752D0 = 0;
    levelTarget.anim = &effectMatrices;
    effectMatrices.m30 = D_8003A4F4;
    effectMatrices.m34 = D_800374B4;
    effectMatrices.m0 = effectMatrices.m2 = effectMatrices.m4 = -1;
    effectMatrices.m1E = effectMatrices.m20 = effectMatrices.m22 = -1;
    queueEffectRequest(&levelTarget, &effectMatrices, 1, 0xA, 0, 2);
    D_800755F8 = 0;
    if (D_209890[currentLevel].kind == 0) {
        D_8007BDF8 = 0;
        index = D_80045640[D_8004563C].index;
        D_80030E40.flags = 0;
    } else {
        D_8007BDF8 = 1;
        func_802BF8EC();
        if (D_80045640[D_8004563C].index != -1) index = D_80045640[D_8004563C].index;
        else index = D_80044EA0[D_8007DB79];
        D_80030E40.flags = D_8004566C[D_8007DB79];
        if (D_80030E40.flags & 1) setGameFlag(0x40);
        if (D_80030E40.flags & 2) setGameFlag(0x41);
        if (D_80030E40.flags & 4) setGameFlag(0x42);
        if (D_80030E40.flags & 8) setGameFlag(0x43);
    }
    D_80045438 = levelTarget.m34;
    levelTarget.m68 = 0;
    levelTarget.m30 = 1.0f;
    if (currentLevel == 0x10 && (entryHasStatus(0x10) + entryHasStatus(0x11) + entryHasStatus(0x1C) == 3 || D_8007DC04 == 4)) {
        if (D_8004563C < 2) {
            index = 5;
            D_8007BDF8 = 0;
            D_8007BD98 = 0;
        }
    }
    levelTarget.model = allocZeroedBlock(0x8D40, 2, 0);
    streamBuffers = allocZeroedBlock(0xA28, 2, 0);
    levelTarget.m80 = func_8021DD0C(D_8004AE48, index);
    func_802BFC3C();
    if (D_209890[currentLevel].kind == 1 && D_8007DC05 != 0) func_802BF468(0);
    effectMatrices.count = *effectMatrices.m48;
    effectMatrices.m40 = allocZeroedBlock(effectMatrices.count * 0x40, 2, 0);
    effectMatrices.m44 = allocZeroedBlock(effectMatrices.count * 0x30, 2, 0);
    D_80072BE4 = 3;
    D_80072BE0 = 2;
    D_80072BDC = 1;
    D_80072C14 = 0xA;
    D_80072BF8 = 0xB;
    D_80072C08 = 0xC;
    D_80072BCC = 0xD;
    D_80072C0C = 6;
    D_80072BF4 = 7;
    D_80072C00 = 8;
    D_80072BC8 = 9;
    cameraTargetIndex = 4;
    D_80072C18 = 5;
    D_80072BD8 = 0;
    D_80072BF0 = 0x12;
    D_80072C10 = 0x13;
    D_80072BD4 = 0x14;
    D_80072BC4 = 0x15;
    D_80072BE8 = 0xE;
    D_80072C04 = 0xF;
    D_80072BD0 = 0x10;
    D_80072BC0 = 0x11;
    func_8023EC64(levelTarget.model, &effectMatrices);
    levelTarget.m7E |= 0xC;
    applyActorScale(&levelTarget);
    effectMatrices.m0 = -1;
    effectMatrices.m2 = -1;
    queueEffectRequest(&levelTarget, &effectMatrices, 0, 0xA, 0, 2);
    func_8023CEE0(&levelTarget, &effectMatrices);
    modelSlotRequest(activeModelBank, levelTarget.room, 1);
    func_802BDFA8(levelTarget.pos.x, levelTarget.pos.y, levelTarget.pos.z);
    updateLevelTargetZones(levelTarget.pos.x, levelTarget.pos.y, levelTarget.pos.z);
    if (pendingLevel.m23 == 0) {
        updateWaterSurfaceEffects();
        func_802CC1F0();
    }
    if (currentLevel == 0x14 || pendingLevel.m8D == 0) {
        D_80075F58.m4 = -1;
        D_80075F58.m6 = -1;
        D_80075F58.m8 = -1;
        D_80075F58.mA = -1;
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
    gSlotObjects.f18 = 0;
    gSlotObjects.f08 = 0;
    gSlotObjects.f00 = 0;
    gSlotObjects.f10 = 0;
    gSlotObjects.f0C = 0;
    gSlotObjects.f1C = 0;
    gSlotObjects.f04 = -1;
    gSlotObjects.f14 = -1;
    D_80044E80 = 0;
    gSweepContactCount = 0;
    levelTarget.model->m12 = 0x82;
    D_8004541C.m0 = 0;
    for (i = 0; i < 15; i++) {
        slot = &D_80044EB0[i];
        for (j = 0; j < 5; j++) {
            slot->slots[j].value = -1;
            slot->m16 = 0;
        }
    }
    if (D_80045440 != -1.0f) D_80044E8C = 1;
    else D_80044E8C = 0;
    D_8007BE68.x = 0;
    D_8007BE68.y = 0;
    D_8007BE68.z = 0;
    D_8007BEB8.x = 0;
    D_8007BEB8.y = 0;
    D_8007BEB8.z = 0;
    followActor = 0;
    D_8007BDF4 = 0;
    levelTarget.m78 = (levelTarget.m78 & 0xFFF8) | 2;
    D_80075510->m8 = &levelTarget;
    if (D_209890[currentLevel].kind == 2) levelTarget.room = -1;
}
