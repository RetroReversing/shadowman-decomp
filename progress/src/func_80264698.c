typedef struct { f32 x; f32 y; f32 z; } Vec3f;
typedef struct { u8 pad00[4]; u16 flags; u8 pad06[0x32]; } EffectEntry;
typedef struct { f32 m[16]; } EffectMatrix;
typedef struct { u8 pad00[4]; s16 entryIndex; u8 pad06[0x2A]; EffectEntry *entries; u8 pad34[0xC]; EffectMatrix *matrices; } EffectEntries;
typedef struct { u8 pad00[0x78]; s32 overridePosition; u8 pad7C[4]; Vec3f position; } EffectState;
typedef struct { u8 pad00[8]; s16 kind; u8 pad0A[0x2A]; } WeaponInfo;
typedef struct { f32 rot[3][3]; Vec3f pos; } Mtx43;
typedef struct { u8 pad00[0x34]; f32 m[12]; u8 pad64[0x2C]; } EffectParams;
typedef struct { Vec3f pos; u8 pad0C[0xC]; Vec3f angle; Vec3f eye; } CameraInfo;
extern Vec3f D_80030E5C[];
extern Vec3f gProbeHitPos;
extern Vec3f D_20DE20;
extern Vec3f *stepHeightState;
extern s32 D_80044FB8;
extern s32 spawnTriggersDisabled;
extern s32 sweepFilterFlags;
extern s32 D_800752D0;
extern s32 gLevelTargetReady;
extern s32 gLevelEffectPending;
extern s32 currentLevel;
extern s32 anchorMatrixIndexA;
extern s32 anchorMatrixIndexB;
extern s32 gPendingLockOnTargets[];
extern EffectEntries animSlotIndices;
extern EffectState gSweepState;
extern CameraInfo levelTarget;
extern u8 stepperSoundOrigin[];
extern u8 D_2177EC[];
extern u8 D_21782C[];
extern WeaponInfo gLevelInfo[];
extern f32 D_8007559C[3][3];
extern s8 *memsetBytes(s8 *, s8, s32);
extern void buildObjectPoseMatrixAlt(Vec3f *, Mtx43 *, Vec3f *);
extern void transformPointByMatrix(EffectEntries *, s32, Vec3f *, Vec3f *);
extern void sweepSegmentAgainstMesh(void *, Vec3f *, f32);
extern void aimSlotAtLockOnTarget(s32, Vec3f *, Vec3f *);
extern void addSlotMuzzleOffset(Vec3f *, s32);
extern void dispatchSlotHandler(s32, s32);
extern void loadSlotEffectParams(s32, s8);
extern void setSlotEffectFlag(s32, s8);
extern void spawnEffect(s32, Vec3f *, Vec3f *, f32, f32, s32);
extern s32 spawnEffectNode(Vec3f *, Vec3f *, void *, s32, s32, s32);
extern void spawnTrackedEffect(Vec3f *, Vec3f *, s32, void *, s32);

inline static void transform_effect_direction(Vec3f *out, Vec3f *in, f32 matrix[3][3])
{
    out->x = (in->y * matrix[0][1]) + (in->z * matrix[0][2]);
    out->y = (in->y * matrix[1][1]) + (in->z * matrix[1][2]);
    out->z = (in->y * matrix[2][1]) + (in->z * matrix[2][2]);
}

inline static void transform_direction(Vec3f *out, Vec3f *in, f32 matrix[3][3])
{
    out->x = (in->x * matrix[0][0]) + (in->y * matrix[0][1]) + (in->z * matrix[0][2]);
    out->y = (in->x * matrix[1][0]) + (in->y * matrix[1][1]) + (in->z * matrix[1][2]);
    out->z = (in->x * matrix[2][0]) + (in->y * matrix[2][1]) + (in->z * matrix[2][2]);
}

void func_80264698(s32 mode)
{
    Vec3f localDirection;
    Vec3f position;
    Vec3f direction;
    Mtx43 matrix;
    Vec3f point;
    EffectParams params;
    Vec3f result;
    Vec3f scaleVec;
    f32 scale;
    u32 i;
    s32 effect;
    f32 (*rot)[3];

    localDirection.x = D_80030E5C[mode].x;
    localDirection.y = D_80030E5C[mode].y;
    localDirection.z = D_80030E5C[mode].z;
    switch (mode) {
    case 0:
        transformPointByMatrix(&animSlotIndices, 9, &localDirection, &position);
        break;
    case 1:
        transformPointByMatrix(&animSlotIndices, 13, &localDirection, &position);
        break;
    }
    if (D_80044FB8 != 0) {
        position.y += 12.0f;
    }
    scale = 50.0f;
    localDirection.x = 0.0f;
    localDirection.y = 0.0f;
    localDirection.z = scale;
    if (D_800752D0 != 0) {
        position = *stepHeightState;
        addSlotMuzzleOffset(&position, mode);
        direction.x = gProbeHitPos.x - position.x;
        direction.y = gProbeHitPos.y - position.y;
        direction.z = gProbeHitPos.z - position.z;
    } else if (gPendingLockOnTargets[mode] != 0) {
        aimSlotAtLockOnTarget(mode, &direction, &position);
        direction.x *= scale;
        direction.y *= scale;
        direction.z *= scale;
    } else if (gLevelTargetReady == 0) {
        rot = D_8007559C;
        transform_effect_direction(&direction, &localDirection, rot);
    } else {
        point = levelTarget.angle;
        point.x -= 90.0f;
        buildObjectPoseMatrixAlt(&point, &matrix, &levelTarget.eye);
        rot = matrix.rot;
        transform_direction(&direction, &localDirection, rot);
    }
    gLevelEffectPending = 0;
    if (gLevelInfo[currentLevel].kind == 1) {
        loadSlotEffectParams(mode, 2);
        setSlotEffectFlag(mode, 0);
        if (!(animSlotIndices.entries[animSlotIndices.entryIndex].flags & 0x20)) {
            sweepFilterFlags = 3;
            if (spawnTriggersDisabled != 0) {
                sweepSegmentAgainstMesh(&levelTarget, &position, 1.0f);
            } else {
                sweepSegmentAgainstMesh(stepperSoundOrigin, &position, 1.0f);
            }
            if (gSweepState.overridePosition != 0) {
                position.x = gSweepState.position.x;
                position.y = gSweepState.position.y;
                position.z = gSweepState.position.z;
            }
        }
        switch (mode) {
        case 0:
            spawnTrackedEffect(&position, &direction, gPendingLockOnTargets[0], D_21782C, 0);
            break;
        case 1:
            spawnTrackedEffect(&position, &direction, gPendingLockOnTargets[1], D_21782C, 0);
            break;
        }
        dispatchSlotHandler(4, -10000);
    } else {
        if (!(animSlotIndices.entries[animSlotIndices.entryIndex].flags & 0x20)) {
            sweepFilterFlags = 3;
            if (spawnTriggersDisabled != 0) {
                sweepSegmentAgainstMesh(&levelTarget, &position, 1.0f);
            } else {
                sweepSegmentAgainstMesh(stepperSoundOrigin, &position, 1.0f);
            }
            if (gSweepState.overridePosition != 0) {
                position.x = gSweepState.position.x;
                position.y = gSweepState.position.y;
                position.z = gSweepState.position.z;
            }
        }
        effect = spawnEffectNode(&position, &direction, D_2177EC, 0, 0, 0);
        loadSlotEffectParams(mode, 1);
        setSlotEffectFlag(mode, 0);
        if (effect != 0) {
            memsetBytes((s8 *) &result, 0, sizeof(result));
            switch (mode) {
            case 0:
                point.x = -26.0f;
                point.y = 2.0f;
                point.z = 8.0f;
                break;
            case 1:
                point.x = 23.0f;
                point.y = 0.0f;
                point.z = 10.0f;
                break;
            }
            switch (mode) {
            case 0:
                transformPointByMatrix(&animSlotIndices, anchorMatrixIndexA, &point, &result);
                for (i = 0; i < 12; i++) {
                    params.m[i] = animSlotIndices.matrices[anchorMatrixIndexA].m[i];
                }
                break;
            case 1:
                transformPointByMatrix(&animSlotIndices, anchorMatrixIndexB, &point, &result);
                for (i = 0; i < 12; i++) {
                    params.m[i] = animSlotIndices.matrices[anchorMatrixIndexB].m[i];
                }
                break;
            }
            scaleVec = D_20DE20;
            spawnEffect(3, &result, &scaleVec, 2.0f, 0.6f, 1);
        }
    }
}
