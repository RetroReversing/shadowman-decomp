typedef struct { f32 x, y, z; } Vec65B68;
typedef struct { u8 p0[4]; u16 flags; u8 p6[0x32]; } Ent65B68;
typedef struct { u8 p0[4]; s16 idx; u8 p6[0x2A]; Ent65B68 *table; } Hdr65B68;
typedef struct { u8 p0[0x78]; s32 active; u8 p7C[4]; f32 x, y, z; } Cam65B68;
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
s32 spawnEffectNode(Vec65B68 *, Vec65B68 *, void *, s32, s32, s32);
void playSpiritSound(void *, s32);
extern char D_2179CC[];
extern s8 D_80030E58;
extern char D_80030EA8[];
extern char D_80030EB4[];
extern s32 spawnTriggersDisabled;
extern Vec65B68 *stepHeightState;
extern Cam65B68 gSweepState;
extern s32 sweepFilterFlags;
extern s32 D_800752D0;
extern Hdr65B68 animSlotIndices;
extern char levelTarget[];
extern char stepperSoundOrigin[];
extern f32 D_8007559C[3][3];
extern Vec65B68 gProbeHitPos;
extern s32 gPendingLockOnTargets[];

static inline void rot65B68(Vec65B68 *out, f32 (*m)[3], Vec65B68 *in) {
    f32 x = in->y * m[0][1] + in->z * m[0][2];
    f32 y = in->y * m[1][1] + in->z * m[1][2];
    f32 z = in->y * m[2][1] + in->z * m[2][2];
    out->x = x;
    out->y = y;
    out->z = z;
}

/* Spawns a spirit effect for shot shotIndex, aimed from the effect matrix and the step-height state, and plays its sound; on success it resets the shot slot. */ void fireSpiritEffect(s32 shotIndex) {
    Vec65B68 aimDir;
    Vec65B68 spawnPos;
    Vec65B68 spawnVel;
    Vec65B68 baseA;
    Vec65B68 baseB;
    f32 launchSpeed;

    memsetBytes(&baseA, 0, 0xC);
    memsetBytes(&baseB, 0, 0xC);
    switch (shotIndex) {
    case 0:
        aimDir = baseA;
        transformPointByMatrix(&animSlotIndices, 9, D_80030EA8, &spawnPos);
        break;
    case 1:
        aimDir = baseB;
        transformPointByMatrix(&animSlotIndices, 0xD, D_80030EB4, &spawnPos);
        break;
    }
    launchSpeed = *(f32 *)0x20DEC8;
    aimDir.x = 0.0f;
    aimDir.y = 0.0f;
    aimDir.z = launchSpeed;
    if (D_800752D0 != 0) {
        spawnPos = *stepHeightState;
        addSlotMuzzleOffset(&spawnPos.x, shotIndex);
        spawnVel.x = gProbeHitPos.x - spawnPos.x;
        spawnVel.y = gProbeHitPos.y - spawnPos.y;
        spawnVel.z = gProbeHitPos.z - spawnPos.z;
    } else if (gPendingLockOnTargets[shotIndex] != 0) {
        aimSlotAtLockOnTarget(shotIndex, &spawnVel, &spawnPos);
        spawnVel.x *= launchSpeed;
        spawnVel.y *= launchSpeed;
        spawnVel.z *= launchSpeed;
    } else {
        rot65B68(&spawnVel, D_8007559C, &aimDir);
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
    if (spawnEffectNode(&spawnPos, &spawnVel, D_2179CC, 0, 0, 0) != 0) {
        f32 volume;
        loadSlotEffectParams(shotIndex, 1);
        setSlotEffectFlag(shotIndex, 0);
        volume = *(f32 *)0x20DECC;
        D_80030E58 = 1;
        queueEffectMessage(3, volume, volume, 0);
        return;
    }
    if (musicCueReached() == 0) {
        func_80109DB4(1);
    }
    playSpiritSound(stepperSoundOrigin, 0x44);
}
