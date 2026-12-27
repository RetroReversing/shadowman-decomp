typedef struct { f32 x, y, z; } Vec65F64;
typedef struct { u8 p0[4]; u16 flags; u8 p6[0x32]; } Ent65F64;
typedef struct { u8 p0[4]; s16 idx; u8 p6[0x2A]; Ent65F64 *table; } Hdr65F64;
typedef struct { u8 p0[0x78]; s32 active; u8 p7C[4]; f32 x, y, z; } Cam65F64;
void memsetBytes(void *, s32, s32);
s32 musicCueReached(void);
s32 func_80109DB4(s32);
s32 queueEffectMessage(s32, f32, f32, s32);
void transformPointByMatrix(void *, s32, void *, void *);
void sweepSegmentAgainstMesh(void *, void *, f32);
void aimSlotAtLockOnTarget(s32, void *, void *);
void addSlotMuzzleOffset(f32 *, s32);
void loadSlotEffectParams(s32, s32);
void setSlotEffectFlag(s32, s32);
s32 spawnEffectNode(Vec65F64 *, Vec65F64 *, void *, s32, s32, s32);
void playSpiritSound(void *, s32);
extern char D_2179AC[];
extern s8 gTrailSpawnPending;
extern char gTrailSourcePos[];
extern char D_80030ECC[];
extern s32 spawnTriggersDisabled;
extern Vec65F64 *stepHeightState;
extern Cam65F64 gSweepState;
extern s32 sweepFilterFlags;
extern s32 D_800752D0;
extern Hdr65F64 animSlotIndices;
extern char levelTarget[];
extern char stepperSoundOrigin[];
extern f32 D_8007559C[3][3];
extern Vec65F64 gProbeHitPos;
extern s32 gPendingLockOnTargets[];

static inline void rot65F64(Vec65F64 *out, f32 (*m)[3], Vec65F64 *in) {
    f32 x = in->y * m[0][1] + in->z * m[0][2];
    f32 y = in->y * m[1][1] + in->z * m[1][2];
    f32 z = in->y * m[2][1] + in->z * m[2][2];
    out->x = x;
    out->y = y;
    out->z = z;
}

/* Spawns a spirit effect node for `slot` (0 or 1): aims it at the slot's target or along its matrix direction, sweeps the start point against the mesh, and plays the spirit sound when the spawn fails. */ void spawnSlotEffect(s32 slot) {
    Vec65F64 aimDir;
    Vec65F64 spawnPos;
    Vec65F64 spawnVel;
    Vec65F64 first;
    Vec65F64 second;
    f32 aimSpeed;

    memsetBytes(&first, 0, 0xC);
    memsetBytes(&second, 0, 0xC);
    switch (slot) {
    case 0:
        aimDir = first;
        transformPointByMatrix(&animSlotIndices, 9, gTrailSourcePos, &spawnPos);
        break;
    case 1:
        aimDir = second;
        transformPointByMatrix(&animSlotIndices, 0xD, D_80030ECC, &spawnPos);
        break;
    }
    aimSpeed = *(f32 *)0x20DEDC;
    aimDir.x = 0.0f;
    aimDir.y = 0.0f;
    aimDir.z = aimSpeed;
    if (D_800752D0 != 0) {
        spawnPos = *stepHeightState;
        addSlotMuzzleOffset(&spawnPos.x, slot);
        spawnVel.x = gProbeHitPos.x - spawnPos.x;
        spawnVel.y = gProbeHitPos.y - spawnPos.y;
        spawnVel.z = gProbeHitPos.z - spawnPos.z;
    } else if (gPendingLockOnTargets[slot] != 0) {
        aimSlotAtLockOnTarget(slot, &spawnVel, &spawnPos);
        spawnVel.x *= aimSpeed;
        spawnVel.y *= aimSpeed;
        spawnVel.z *= aimSpeed;
    } else {
        rot65F64(&spawnVel, D_8007559C, &aimDir);
    }
    if (!(animSlotIndices.table[animSlotIndices.idx].flags & 0x20)) {
        sweepFilterFlags = 3;
        if (spawnTriggersDisabled != 0) {
            sweepSegmentAgainstMesh(levelTarget, &spawnPos, 1.0f);
        } else {
            sweepSegmentAgainstMesh(stepperSoundOrigin, &spawnPos, 1.0f);
        }
        if (gSweepState.active != 0) {
            spawnPos.x = gSweepState.x;
            spawnPos.y = gSweepState.y;
            spawnPos.z = gSweepState.z;
        }
    }
    if (spawnEffectNode(&spawnPos, &spawnVel, D_2179AC, 0, 0, 0) != 0) {
        f32 temp;
        loadSlotEffectParams(slot, 1);
        setSlotEffectFlag(slot, 0);
        temp = *(f32 *)0x20DEE0;
        gTrailSpawnPending = 1;
        queueEffectMessage(3, temp, temp, 0);
        return;
    }
    if (musicCueReached() == 0) {
        func_80109DB4(1);
    }
    playSpiritSound(stepperSoundOrigin, 0x47);
}
