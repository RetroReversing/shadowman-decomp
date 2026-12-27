typedef struct {
    u8 pad0[0x78];
    s32 type;
    f32 dist;
    f32 pos[3];
    s32 unk8C;
    s32 unk90;
    s32 unk94;
    s32 unk98;
} Coll_8024136C;
typedef struct {
    u8 pad0[0xC];
    u8 unkC[0x24];
    u16 unk30;
} Info_8024136C;
typedef struct {
    u8 pad0[0x34];
    f32 mtx[4][3];
    Info_8024136C *unk64;
    u8 pad68[0x16];
    u16 flags;
} Obj_8024136C;
extern Info_8024136C *gSweepMesh;
extern Coll_8024136C gSweepState;
extern Coll_8024136C gSweepStateBackup;
extern s32 sweepFilterFlags;
s32 checkSweepPathClear(void *);
void sweepMeshTriangles(s32, u16);
void transformSegmentToObjectSpace(Coll_8024136C *, Obj_8024136C *, Coll_8024136C *);
void initSweepCapsule(Coll_8024136C *, Obj_8024136C *, Coll_8024136C *);

/* Sweeps an active object's collision segment against the level: if the path is clear, records the hit in the shared sweep state and, on a hit, converts the hit point back to world space. */ void sweepObjectCollision(s32 sourceId, Obj_8024136C *obj)
{
    if ((obj->flags & 1) && (!(sweepFilterFlags & 8) || !(obj->flags & 0x200))) {
        gSweepMesh = obj->unk64;
        transformSegmentToObjectSpace(&gSweepStateBackup, obj, &gSweepState);
        gSweepState.dist = gSweepStateBackup.dist;
        if (checkSweepPathClear(obj->unk64->unkC)) {
            initSweepCapsule(&gSweepStateBackup, obj, &gSweepState);
            sweepMeshTriangles(0, gSweepMesh->unk30);
            if (gSweepState.type == 1) {
                f32 *localPos = gSweepState.pos;
                f32 *objMatrix = &obj->mtx[0][0];
                f32 *worldPos = gSweepStateBackup.pos;

                worldPos[0] = localPos[0] * objMatrix[0] + localPos[1] * objMatrix[1] + localPos[2] * objMatrix[2] + objMatrix[9];
                worldPos[1] = localPos[0] * objMatrix[3] + localPos[1] * objMatrix[4] + localPos[2] * objMatrix[5] + objMatrix[10];
                worldPos[2] = localPos[0] * objMatrix[6] + localPos[1] * objMatrix[7] + localPos[2] * objMatrix[8] + objMatrix[11];
                gSweepStateBackup.type = gSweepState.type;
                gSweepStateBackup.dist = gSweepState.dist;
                gSweepStateBackup.unk90 = gSweepState.unk90;
                gSweepStateBackup.unk98 = sourceId;
                gSweepStateBackup.unk8C = gSweepState.unk8C;
            }
        }
    }
}
