typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad0[0x3C]; u16 flags; } Model;
typedef struct { u8 pad0[0x18]; V3 rot; V3 pos; u8 pad30[0x34]; Model *model; } Ent;
typedef struct { u8 pad0[8]; Ent *ent; u8 padC[4]; void *func; s16 id; } Obj;
typedef struct { Obj *obj; s32 id; s32 unk8; s32 unkC; } Rec;
typedef struct { u8 pad0[0xC]; f32 x, y, z; u8 pad18[0x14]; } Info;
typedef struct { u8 pad0[0x2C]; u8 flags[4]; } S8007DB78;
extern Rec slotObjects[];
extern const Info gSlotPlacements[];
extern u8 D_002473F0[];
extern void **D_80075510;
extern u8 stepperSoundOrigin[];
extern S8007DB78 pendingLevel;
Obj *func_8026A828();
void moveNodeToListHead(void *arg0, void **arg1);
void loadSlotEffectParams(s32 arg0, s32 arg1);
void setSlotEffectFlag(s32 a, s32 b);

/* Spawns the object for a slot, places it from gSlotPlacements, and applies any pending slot effect. */
void spawnSlotObject(s32 placementId, s32 slot) {
    Ent *ent;
    f32 yaw;

    slotObjects[slot].obj = func_8026A828(stepperSoundOrigin, stepperSoundOrigin - 0xC, placementId, 0, slot);
    moveNodeToListHead(slotObjects[slot].obj, D_80075510);
    slotObjects[slot].obj->func = D_002473F0;
    slotObjects[slot].obj->id = slot;
    slotObjects[slot].id = placementId;
    ent = slotObjects[slot].obj->ent;
    ent->model->flags &= ~4;
    if (slot == 1) {
        ent->rot.x = 180.0f; ent->rot.y = 0.0f; ent->rot.z = 0.0f; ent->pos.x = gSlotPlacements[placementId].x; ent->pos.y = -gSlotPlacements[placementId].y; ent->pos.z = -gSlotPlacements[placementId].z;

        if (placementId == 6) {
            ent->pos.y = -17.0f;
        }
        if (placementId == 0x14) {
            ent->pos.y = -8.0f;
        }
        if (placementId == 0x1D) {
            ent->pos.y = -8.0f;
        }
    } else {
        if (slot == 2) { f32 x, y, z; yaw = 180.0f; x = -((Info *)gSlotPlacements)[placementId].x; y = ((Info *)gSlotPlacements)[placementId].y; z = -((Info *)gSlotPlacements)[placementId].z; ent->rot.x = 0.0f; ent->rot.y = yaw; ent->rot.z = 0.0f; ent->pos.x = x; ent->pos.y = y; ent->pos.z = z; if (placementId == 8) {
            ent->rot.x = 90.0f;
        } } else { f32 x, y, z; yaw = 180.0f; x = -((Info *)gSlotPlacements)[placementId].x; y = ((Info *)gSlotPlacements)[placementId].y; z = -((Info *)gSlotPlacements)[placementId].z; ent->rot.x = 0.0f; ent->rot.y = yaw; ent->rot.z = 0.0f; ent->pos.x = x; ent->pos.y = y; ent->pos.z = z; if (placementId == 8) {
            ent->rot.x = 90.0f;
        } }
    }
    if (pendingLevel.flags[slot] & 1) {
        loadSlotEffectParams(slot, 0);
        setSlotEffectFlag(slot, -1);
    }
}
