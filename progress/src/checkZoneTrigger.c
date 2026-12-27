extern u8 gPointGate2, gPointGate0;
typedef struct { s32 x, y, z; } PointPos;
typedef struct { char pad0[0x24]; f32 x, y, z; char pad30[0x41]; s8 targetObjType; } LevelTarget;
typedef struct { char pad0[0x18]; f32 rotX, rotY, rotZ; PointPos pos; } PointXform;
typedef struct { char pad0[8]; PointXform *xf; } PointHandle;
typedef struct { char pad0[0xC]; s32 id; char zoneBox[1]; } PointObj;
typedef struct { PointPos pos; f32 angle; u16 val; s16 snd; s16 idx; s16 pad16; PointObj *obj; } PointEnt;
typedef struct PointNode { struct PointNode *next; struct PointNode *prev; PointEnt *ent; } PointNode;
s32 pointInZoneBox(f32, f32, f32, void *);
void moveNodeToGroup(void *, s32);
extern PointNode **gPointZoneList;
extern LevelTarget levelTarget;
extern PointHandle *gPointHandles[];
extern u8 gPointDoneFlags[];
extern u16 gPointResults[];

/* Finds the first point entry whose zone box holds the target and whose slot is free, claims it (moves it into its group and
 * aims its transform), records and returns its value. Returns 0xFFFF when no point is triggered. */
s32 checkZoneTrigger(void) {
    PointNode *node;
    PointEnt *ent;
    PointObj *obj;

    if (gPointZoneList != 0) {
        for (node = *gPointZoneList; node != 0; node = node->next) {
            ent = node->ent;
            if (ent != 0) {
                obj = ent->obj;
                if (obj != 0 && obj->id == levelTarget.targetObjType) {
                    if (gPointHandles[ent->idx] != 0 && gPointDoneFlags[ent->idx] == 0 &&
                        pointInZoneBox(levelTarget.x, levelTarget.y + *(f32 *)0x101F60, levelTarget.z, obj->zoneBox)) {
                        if ((ent->idx == 0 && gPointGate0 == 0) || (ent->idx == 2 && gPointGate2 == 0)) {
                            PointXform *xf = gPointHandles[ent->idx]->xf;
                            xf->pos = ent->pos;
                            xf->rotX = 0;
                            xf->rotY = ent->angle;
                            xf->rotZ = 0;
                            moveNodeToGroup(gPointHandles[ent->idx], ent->snd);
                        }
                        gPointResults[ent->idx] = ent->val;
                        return ent->val;
                    }
                }
            }
        }
    }
    return 0xFFFF;
}
