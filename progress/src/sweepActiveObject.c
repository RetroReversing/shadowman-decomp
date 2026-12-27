typedef struct {
    char pad[0x3E];
    u8 unk3E;
} Obj418;

typedef struct {
    char pad[0x64];
    Obj418 *unk64;
    s32 pad68;
    s32 unk6C;
} Src418;

typedef struct {
    char pad[0x58];
    f32 unk58;
    char pad5C[0x1C];
    s32 unk78;
} State418;

extern Src418 *gActiveObject;
extern s32 activeSkin;
extern Obj418 *gSweepMesh;
extern State418 gSweepState;
extern s32 sweepHitFlag;
extern s32 sweepStopOnHit;
extern s32 sweepFilterFlags;
void initSphereSweep(s32, s32, f32, State418 *);
void sweepBoundsNode(s32);
void forEachTargetPointKeepSweep(void);
void initSweepSegment(s32, s32, f32, State418 *);
void addActiveObjectPosToRecord(State418 *);

/* Sweeps the active object's mesh for collisions, using a segment sweep and/or a sphere sweep chosen by sweepMode bits 1 and 2, and returns the hit flag. */ s32 sweepActiveObject(s32 arg0, s32 arg1, f32 arg2, s32 sweepMode) {
    State418 *sweep = &gSweepState;
    Obj418 *mesh;
    s32 skinId;

    mesh = gActiveObject->unk64;
    skinId = gActiveObject->unk6C;
    sweep->unk78 = 0;
    gSweepMesh = mesh;
    activeSkin = skinId;
    if (mesh == 0) {
        goto fail;
    }
    if (mesh->unk3E != 2) {
        return 0;
    }
    if (sweepMode & 1) {
        sweepFilterFlags = 1;
        initSweepSegment(arg0, arg1, arg2, sweep);
        if (sweep->unk58 == 0.0f) {
            return 0;
        }
        sweepStopOnHit = 1;
        sweepBoundsNode(0);
        addActiveObjectPosToRecord(sweep);
        if (sweep->unk78 != 1 && (sweepMode & 2)) {
            sweepFilterFlags = 2;
            initSphereSweep(arg0, arg1, arg2, sweep);
            sweepStopOnHit = 1;
            forEachTargetPointKeepSweep();
        }
    } else if (sweepMode & 2) {
        initSphereSweep(arg0, arg1, arg2, sweep);
        if (sweep->unk58 == 0.0f) {
fail:
            return 0;
        }
        sweepStopOnHit = 1;
        forEachTargetPointKeepSweep();
    }
    return sweepHitFlag;
}
