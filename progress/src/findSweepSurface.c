typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
#define NULL ((void *)0)

typedef struct { u8 pad0[0x1C]; u8 *unk1C; } Dat;
typedef struct { u8 pad0[2]; u8 unk2; u8 pad3[5]; u16 unk8; } Cfg;
typedef struct { u8 pad0[0xC]; u8 *unkC; } Sub;
typedef struct { u8 pad0[0x34]; u8 unk34[0x4C]; s32 unk80; u8 pad84[4]; Sub *unk88; } Obj;
typedef struct { Dat *unk0; Obj *unk4; Cfg *unk8; } Ent;
typedef struct { u8 pad0[0x16]; s16 unk16; u8 pad18[4]; Ent ent[5]; } Base;
extern s32 D_80044E90;
extern Base sweepContacts;
extern u8 surfaceMaterialTable[];
extern s32 D_8005E90C;
extern Dat *gSweepMesh;
void transformVec3ByMatrix(void *, f32 *, void *);

/* Returns the material index of the lowest sweep contact (or -1 when there is none), read from the hit object's surface when it has one. */
s32 findSweepSurface(void) {
    f32 localPos[4];
    f32 lowestY;
    s32 i;
    s16 surfaceId;
    Obj *materialObj;
    Cfg *hitCfg;
    u8 *hitPoint;
    Obj *hitObj;

    D_80044E90 = 0;
    if (sweepContacts.unk16 == 0) {
        return -1;
    }
    surfaceId = -1;
    materialObj = NULL;
    lowestY = 0.0f;
    for (i = 0; i < 5; i++) {
        if (sweepContacts.ent[i].unk0 == (Dat *)-1) {
            break;
        }
        hitCfg = sweepContacts.ent[i].unk8;
        if (hitCfg == NULL) {
            break;
        }
        gSweepMesh = sweepContacts.ent[i].unk0;
        hitPoint = gSweepMesh->unk1C + hitCfg->unk8 * 16;
        if (hitPoint != NULL) {
            hitObj = sweepContacts.ent[i].unk4;
            if (hitObj != NULL) {
                if (hitObj->unk88 == NULL) {
                    if (((f32 *)hitPoint)[1] < lowestY) {
                        lowestY = ((f32 *)hitPoint)[1];
                        surfaceId = hitCfg->unk2;
                        materialObj = NULL;
                    }
                } else {
                    transformVec3ByMatrix(hitPoint, localPos, hitObj->unk34);
                    if (localPos[1] < lowestY) {
                        lowestY = localPos[1];
                        surfaceId = hitCfg->unk2;
                        materialObj = NULL;
                        if (sweepContacts.ent[i].unk4->unk80 != D_8005E90C) {
                            materialObj = sweepContacts.ent[i].unk4;
                        }
                    }
                }
            }
        }
    }
    if (surfaceId == -1) {
        return -1;
    }
    if (materialObj != NULL) {
        return materialObj->unk88->unkC[0x28];
    }
    return surfaceMaterialTable[surfaceId];
}
