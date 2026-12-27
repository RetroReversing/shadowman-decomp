typedef struct {
    u8 pad_00[0x58];
    f32 unk_58;
    u8 pad_5C[8];
    f32 unk_64;
    u8 pad_68[0x14];
    f32 unk_7C;
    u8 pad_80[0x20];
} S_401D0;
typedef struct { u8 pad_00[0x3E]; u8 unk_3E; } T_401D0;
typedef struct { u8 pad_00[0x64]; T_401D0 *unk_64; u8 pad_68[4]; s32 unk_6C; } R_401D0;
void initSphereSweep(s32, s32, f32, S_401D0 *);
void sweepBoundsNode(s32);
void forEachTargetPointKeepSweep(void);
void initSweepSegment(s32, s32, f32, S_401D0 *);
void addActiveObjectPosToRecord(S_401D0 *);
extern R_401D0 *gActiveObject;
extern s32 activeSkin;
extern T_401D0 *gSweepMesh;
extern S_401D0 gSweepState;
extern S_401D0 D_8006A5C0;
extern s32 sweepHitFlag;
extern s32 sweepFilterFlags;
extern s32 D_8006A5B8;
extern f32 D_8006A6DC;

/* Sweeps a segment against the active object's mesh with the enabled filters and returns the hit distance, or 0 when nothing is hit. */ f32 sweepSegmentAgainstMesh(s32 startPos, s32 endPos, f32 maxDist) {
    D_8006A5B8++;
    gSweepMesh = gActiveObject->unk_64;
    activeSkin = gActiveObject->unk_6C;
    if (gSweepMesh == NULL || gSweepMesh->unk_3E != 2) {
        sweepHitFlag = 0;
        return 0.0f;
    }
    if (sweepFilterFlags & 1) {
        initSweepSegment(startPos, endPos, maxDist, &gSweepState);
        if (gSweepState.unk_58 == 0.0f) {
            return 0.0f;
        }
        sweepBoundsNode(0);
        addActiveObjectPosToRecord(&gSweepState);
        D_8006A5C0 = gSweepState;
    }
    if (sweepFilterFlags & 2) {
        initSphereSweep(startPos, endPos, maxDist, &gSweepState);
        if (gSweepState.unk_58 == 0.0f) {
            return 0.0f;
        }
        forEachTargetPointKeepSweep();
    }
    if ((sweepFilterFlags & 3) == 3) {
        if (D_8006A5C0.unk_7C < D_8006A6DC) {
            gSweepState = D_8006A5C0;
        }
    }
    {
        f32 hitDist = gSweepState.unk_7C;
        f32 noHitDist = gSweepState.unk_64;
        if (hitDist == noHitDist) {
            return 0.0f;
        }
        return hitDist;
    }
}
