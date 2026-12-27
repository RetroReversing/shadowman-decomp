typedef struct { u8 p0[4]; f32 x, y, z; s32 vx, vy; s32 unk18; s32 unk1C; s32 unk20; s16 unk24; } Src61DB8;
typedef struct { u8 p0[8]; s32 unk8; u8 pC[0xA]; s16 unk16; } Obj61DB8;
typedef struct { u8 p0[0x2C]; } Info61DB8;
typedef struct { u8 p0[8]; s16 unk8; u8 pA[0x2A]; } Row61DB8;
void *queuePointEffect(s32, s32, s32);
u32 randomInt(void);
s8 *memsetBytes(s8 *, s8, s32);
void *findModelBankObject(s32, s32);
Obj61DB8 *spawnObjectFromDef(f32 *, f32 *, s32, s32, s32, Info61DB8 *);
s32 hashResourceName(char *);
s32 gameFlagIsSet(s32);
void modelSlotRequest(s32, s32, s32);
void bindEffectRequestSlot(s32, Obj61DB8 *);
extern Info61DB8 D_203A10[];
extern Info61DB8 D_203A3C[];
extern Row61DB8 gLevelInfo[];
extern char D_20DC7C[];
extern char D_20DC88[];
extern void *gActiveObject;
extern s32 activeModelBank;
extern Obj61DB8 *D_80072CB0;
extern s8 D_80073330[];
extern Obj61DB8 *D_80073360;
extern s32 currentLevel;

static inline Obj61DB8 *spawn61DB8(Src61DB8 *src, f32 *pos, f32 *vel, s32 type) {
    return spawnObjectFromDef(pos, vel, type + 1, src->unk18, src->unk1C, &D_203A3C[type]);
}
static inline void unused61DB8(void) {
}

/* Spawns an object of the given type from a source record, unless its flags or model are unavailable; it adds point effects for matching surfaces and spawns a linked companion object for some types. */ s32 spawnSourceObject(Src61DB8 *record, s32 objType) {
    f32 pos[3];
    f32 vel[3];
    Obj61DB8 *obj;
    Obj61DB8 *companion;
    s32 effectBase;

    pos[0] = record->x;
    pos[1] = record->y;
    pos[2] = record->z;
    vel[0] = record->vx;
    vel[1] = record->vy;
    vel[2] = 0;
    if (objType == 0x71) {
        if (record->unk24 == 0x17) {
            if (gameFlagIsSet(0x9B)) return 0;
        } else if (record->unk24 == 5) {
            if (gameFlagIsSet(0x9C)) return 0;
        }
    }
    if (objType == 0x171) {
        if (gameFlagIsSet(0xA0)) return 0;
    }
    gActiveObject = findModelBankObject(activeModelBank, record->unk24);
    if (gActiveObject == 0) return 0;
    modelSlotRequest(activeModelBank, record->unk24, 1);
    obj = spawnObjectFromDef(pos, vel, objType, record->unk18, record->unk1C, &D_203A10[objType]);
    if (obj != 0) {
        if (obj->unk16 != 0x10) {
            bindEffectRequestSlot(objType, obj);
            if (objType == 0x19B) {
                memsetBytes(D_80073330, 0, 0x18);
                D_80072CB0 = obj;
            }
            if (hashResourceName(D_20DC7C) == record->unk20) {
                effectBase = obj->unk8;
                queuePointEffect(effectBase + 0x24, 0x7F, 0x169);
            } else if (hashResourceName(D_20DC88) == record->unk20) {
                effectBase = obj->unk8;
                if (randomInt() & 0x100) {
                    queuePointEffect(effectBase + 0x24, 0x7F, 0x104);
                } else {
                    queuePointEffect(effectBase + 0x24, 0x7F, -1);
                }
            }
            if (objType == 0x144) {
                D_80073360 = obj;
            }
        }
        companion = 0;
        if (objType == 0x25) {
            companion = spawn61DB8(record, pos, vel, 0x25);
        } else if (objType == 0x1F7 && gLevelInfo[currentLevel].unk8 == 1) {
            companion = spawn61DB8(record, pos, vel, 0x1F7);
        }
        if (companion != 0) {
            s32 parentFlag = obj->unk16;
            if (parentFlag == 0x10) {
                companion->unk16 = parentFlag;
            }
        }
    }
    return 1;
}
