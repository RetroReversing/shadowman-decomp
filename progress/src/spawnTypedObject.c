typedef struct { f32 x, y, z; } Vec3;
typedef struct Obj2830 Obj2830;
typedef struct { u16 count; } Skel2830;
typedef struct {
    s16 unk0; s16 unk2; s16 unk4;
    u8 pad6[0x12];
    s16 unk18; s16 unk1A; s16 unk1C;
    s16 unk1E; s16 unk20; s16 unk22;
    u8 pad24[0xC];
    void *unk30;
    void *unk34;
    u8 pad38[6];
    s16 unk3E;
    void *unk40;
    u8 pad44[4];
    Skel2830 *unk48;
    u8 pad4C[4];
} Anim2830;
typedef struct {
    Vec3 pos;
    u16 *unkC;
    u16 *unk10;
    u8 pad14[2];
    s16 unk16; s16 unk18; s16 unk1A;
    u8 pad1C[4];
    s16 unk20; s16 unk22; s16 unk24;
    u8 pad26[0xE];
    s32 unk34;
    u8 unk38;
    u8 pad39[2];
    u8 unk3B; u8 unk3C;
    u8 pad3D[2];
    u8 unk3F; u8 unk40; u8 unk41;
    u8 pad42[2];
    s32 unk44; s32 unk48;
    u8 pad4C[5];
    u8 unk51; u8 pad52; u8 unk53;
    u8 pad54[6];
    s16 unk5A;
    u8 pad5C[0x10];
    f32 unk6C;
    u8 pad70[0x9C];
    Anim2830 *unk10C;
    s32 unk110;
    u8 pad114[4];
} Ai2830;
struct Obj2830 {
    Vec3 unk0;
    Vec3 unkC;
    Vec3 unk18;
    Vec3 unk24;
    f32 unk30;
    u8 pad34[0x30];
    void *unk64;
    void *unk68;
    Ai2830 *unk6C;
    u8 pad70; u8 unk71;
    u16 unk72;
    u8 pad74[4];
    s16 unk78;
    u8 pad7A[4];
    s16 unk7E;
    s32 unk80;
    s32 unk84;
    void *unk88;
};
typedef struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x42];
    u8 unk48;
    u8 pad49[3];
    s32 unk4C;
    s16 unk50; s16 unk52;
    void *unk54;
    void *unk58;
    void (*unk5C)(Obj2830 *);
    u8 pad60[4];
    s16 unk64; s16 unk66; s16 unk68;
    u8 pad6A[2];
} Type2830;

void *allocZeroedBlock(s32, s32, s32);
s32 randomInt(void);
s32 getImageBankHandle(s32, s16);
void *appendToPointList(s32, void *, s32, void *, s32);
void *createMarkedChildNode(s32, s32);
void applyActorScale(void *);
void *createEffectInstance(void *);
Obj2830 *allocEffectObject(void);
void *getSlotHandle(s32, s32);
void rebuildSlotLookup(void *, void *);
void updateSkeletonPose(void *, void *);
void refreshCacheEntryList(void *);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void updateModelBoundsCenter(void *, void *);
s32 *func_80261418(void);
u32 getOverlayStateWord(s32);
void loadEntryList(void *, s16, void *, s16, void *);
s32 isSpiritTextLogged(s32);
s32 gameFlagIsSet(s32);
s32 findFragmentImpact(Vec3 *);
void *loadStreamEntries(void *, s16);
void resetActorControlFlags(Ai2830 *);
void func_802BA2CC(Ai2830 *, Obj2830 *);
void loadSpawnTransform(void *);
extern const u8 D_212038[];
extern const Type2830 gWeaponTable[];
extern u8 D_276424[];
extern s32 gDrawFlags;
extern u16 D_80030C52;
extern u8 D_8004ADF8[];
extern void *gPointHandles[];
extern s32 activeModelSlot;
extern u8 D_8005EA0F;
extern s32 currentLevel;
extern Ai2830 *gSavedPlayerActor;
extern void *D_8007B018[];
extern u8 D_8007B0A8;

void *spawnTypedObject(Vec3 *pos, Vec3 *rot, u8 type, u32 flags, u16 *script, u8 arg5)
{
    f32 v[3];
    Obj2830 *obj;
    Ai2830 *ai;
    Anim2830 *anim;
    void *model;
    void *node;
    u32 n;
    s32 slot;
    u32 mask;

    D_8007B0A8 = 0;
    if (type == 8 && currentLevel == 0x12) {
        type = 0x33;
    }
    if (type == 0x24 && (flags & 0xFF) == 0xB && gameFlagIsSet(0x8C) != 0) {
        return NULL;
    }
    switch (type) {
    case 25:
        flags = arg5;
    case 0:
    case 7:
    case 30:
    case 31:
    case 33:
    case 44:
    case 61:
        D_8007B0A8 = arg5;
        if (isSpiritTextLogged(arg5) != 0) {
            return NULL;
        }
        arg5 = 0;
        break;
    }
    do { do {
    mask = (flags | arg5) >> 20;
    mask &= 0x7FF;
    if (mask != 0) {
        n = getOverlayStateWord(3) / 100;
        if (!(mask & (1 << (n / 10))) && !(gDrawFlags & 0x1000)) {
            return NULL;
        }
    }
    } while (0); } while (0);
    obj = allocEffectObject();
    obj->unk84 = 0;
    obj->unk24.x = pos->x;
    obj->unk24.y = pos->y;
    obj->unk24.z = pos->z;
    if (type == 0x1D) {
        loadSpawnTransform(obj);
    }
    obj->unk18.x = rot->x;
    obj->unk18.y = rot->y;
    obj->unk18.z = rot->z;
    obj->unk64 = createMarkedChildNode(gWeaponTable[type].unk4C, gWeaponTable[type].unk50);
    obj->unk80 = getImageBankHandle(gWeaponTable[type].unk4C, gWeaponTable[type].unk52);
    obj->unk68 = NULL;
    obj->unk6C = NULL;
    obj->unkC.x = 0.0f;
    obj->unkC.y = 0.0f;
    obj->unkC.z = 0.0f;
    obj->unk30 = 1.0f;
    obj->unk0.x = obj->unk0.y = obj->unk0.z = 0.0f;
    obj->unk72 = D_80030C52;
    if (gWeaponTable[type].unk54 != NULL) {
        obj->unk68 = createEffectInstance(gWeaponTable[type].unk54);
    }
    ai = gSavedPlayerActor = allocZeroedBlock(sizeof(Ai2830), 2, 0);
    gSavedPlayerActor->pos = obj->unk24;
    gSavedPlayerActor->unk40 = type;
    gSavedPlayerActor->unk3F = D_8007B0A8;
    gSavedPlayerActor->unk110 = 0;
    gSavedPlayerActor->unk6C = -1.0f;
    gSavedPlayerActor->unk3C = 2;
    gSavedPlayerActor->unk16 = -1;
    gSavedPlayerActor->unk20 = -1;
    gSavedPlayerActor->unk22 = -1;
    gSavedPlayerActor->unk24 = -2;
    gSavedPlayerActor->unk34 = -1;
    gSavedPlayerActor->unk5A = gWeaponTable[type].unk4;
    gSavedPlayerActor->unk41 = gWeaponTable[type].unk48;
    model = gWeaponTable[type].unk58;
    if (model != NULL) {
        if (D_8007B018[gWeaponTable[type].unk68] == NULL) {
            D_8007B018[gWeaponTable[type].unk68] = loadStreamEntries(D_8004ADF8, gWeaponTable[type].unk68 + 0x36);
            loadEntryList(D_8004ADF8, gWeaponTable[type].unk66, D_8007B018[gWeaponTable[type].unk68], D_212038[type], model);
        }
        refreshCacheEntryList(model);
        anim = gSavedPlayerActor->unk10C = allocZeroedBlock(sizeof(Anim2830), 2, 0);
        anim->unk30 = D_8007B018[gWeaponTable[type].unk68];
        anim->unk34 = model;
        anim->unk0 = anim->unk2 = anim->unk4 = -1;
        anim->unk1C = anim->unk1A = anim->unk18 = 0;
        anim->unk1E = anim->unk20 = anim->unk22 = -1;
        anim->unk48 = getSlotHandle(gWeaponTable[type].unk4C, gWeaponTable[type].unk64);
        rebuildSlotLookup(anim->unk48, obj->unk64);
        anim->unk3E = anim->unk48->count;
        anim->unk40 = allocZeroedBlock(anim->unk3E * 0x40, 2, 0);
        queueEffectRequest(obj, anim, 0, 0x14, 0, 2);
        applyActorScale(obj);
        updateSkeletonPose(obj, anim);
        updateModelBoundsCenter(anim, obj);
        obj->unk0.x = obj->unk24.x;
        obj->unk0.y = obj->unk24.y;
        obj->unk0.z = obj->unk24.z;
    }
    gSavedPlayerActor->unk3B = 1;
    if ((s32)flags < 0) {
        gSavedPlayerActor->unk48 |= 0x800;
    }
    if (script == NULL) {
        gSavedPlayerActor->unkC = NULL;
        gSavedPlayerActor->unk10 = NULL;
    } else {
        gSavedPlayerActor->unkC = script;
        gSavedPlayerActor->unk10 = script;
        gSavedPlayerActor->unk1A = gSavedPlayerActor->unk18 = gSavedPlayerActor->unk16 = *gSavedPlayerActor->unk10++;
        gSavedPlayerActor->unk3C = 3;
    }
    gSavedPlayerActor->unk51 = 3;
    gSavedPlayerActor->unk53 = randomInt() % 10;
    gSavedPlayerActor->unk40 = type;
    gSavedPlayerActor->unk44 |= 0x8000102;
    gSavedPlayerActor->unk48 |= 0x40;
    if (flags & 0x80000) {
        gSavedPlayerActor->unk48 |= 0x80;
        gSavedPlayerActor->unk44 &= ~2;
        gSavedPlayerActor->unk44 |= 0x10;
        gSavedPlayerActor->unk44 &= ~0x8000000;
    }
    gSavedPlayerActor->unk38 = flags;
    obj->unk18.x = 0;
    obj->unk7E = 0xC;
    obj->unk6C = gSavedPlayerActor;
    obj->unk71 = D_8005EA0F;
    switch (type) {
    case 0x2C:
        slot = 0;
        break;
    case 0x3D:
        slot = 1;
        break;
    case 0x1F:
        slot = 2;
        break;
    case 0:
        slot = 3;
        break;
    case 7:
        slot = 4;
        break;
    case 0x1E:
        slot = 5;
        break;
    default:
        slot = -1;
        break;
    }
    node = appendToPointList(func_80261418()[activeModelSlot], obj, type, D_276424, 1);
    obj->unk88 = node;
    if (slot != -1) {
        gPointHandles[slot] = node;
    }
    if (gWeaponTable[type].unk5C != NULL) {
        gWeaponTable[type].unk5C(obj);
    }
    if (findFragmentImpact(pos) == 0x7F) {
        gSavedPlayerActor = obj->unk6C;
        resetActorControlFlags(gSavedPlayerActor);
    }
    obj->unk78 = -1;
    applyActorScale(obj);
    func_802BA2CC(ai, obj);
    return ai;
}
