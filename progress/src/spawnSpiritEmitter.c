typedef struct { f32 x, y, z; } Vec65858;
typedef struct { u8 p0[4]; u16 flags; u8 p6[0x32]; } Ent65858;
typedef struct { u8 p0[4]; s16 idx; u8 p6[0x2A]; Ent65858 *table; } Hdr65858;
typedef struct { u8 p0[0x78]; s32 active; u8 p7C[4]; f32 x, y, z; } Cam65858;
void transformPointByMatrix(void *, s32, void *, void *);
void sweepSegmentAgainstMesh(void *, void *, f32);
void aimSlotAtLockOnTarget(s32, void *, void *);
void addSlotMuzzleOffset(f32 *, s32);
void loadSlotEffectParams(s32, s8);
s32 spawnEffectNode(Vec65858 *, Vec65858 *, void *, s32, s32, s32);
void playSpiritSound(Vec65858 *, s32);
extern char D_21784C[];
extern u8 spiritEmitterActive[];
extern Vec65858 D_80036B84;
extern Vec65858 D_80036B90;
extern s32 spawnTriggersDisabled;
extern Vec65858 *stepHeightState;
extern Cam65858 gSweepState;
extern s32 sweepFilterFlags;
extern s32 D_800752D0;
extern Hdr65858 animSlotIndices;
extern char levelTarget[];
extern char stepperSoundOrigin[];
extern f32 D_8007559C[3][3];
extern Vec65858 gProbeHitPos;
extern s32 gPendingLockOnTargets[];

static inline void rot65858(Vec65858 *out, f32 (*m)[3], Vec65858 *in) {
    f32 x = in->y * m[0][1] + in->z * m[0][2];
    f32 y = in->y * m[1][1] + in->z * m[1][2];
    f32 z = in->y * m[2][1] + in->z * m[2][2];
    out->x = x;
    out->y = y;
    out->z = z;
}

/* Places and aims a spirit emitter from its source point, sweeps the spawn point against the level, then spawns its effect node and records whether it is active. */ void spawnSpiritEmitter(s32 emitterIndex) {
    Vec65858 aimDir;
    Vec65858 spawnPos;
    Vec65858 spawnVel;
    f32 aimSpeed;

    switch (emitterIndex) {
    case 0:
        aimDir = D_80036B84;
        transformPointByMatrix(&animSlotIndices, 9, &aimDir, &spawnPos);
        break;
    case 1:
        aimDir = D_80036B90;
        transformPointByMatrix(&animSlotIndices, 0xD, &aimDir, &spawnPos);
        break;
    }
    aimSpeed = *(f32 *)0x20DEC4;
    aimDir.x = 0.0f;
    aimDir.y = 0.0f;
    aimDir.z = aimSpeed;
    if (D_800752D0 != 0) {
        spawnPos = *stepHeightState;
        addSlotMuzzleOffset(&spawnPos.x, emitterIndex);
        spawnVel.x = gProbeHitPos.x - spawnPos.x;
        spawnVel.y = gProbeHitPos.y - spawnPos.y;
        spawnVel.z = gProbeHitPos.z - spawnPos.z;
    } else if (gPendingLockOnTargets[emitterIndex] != 0) {
        aimSlotAtLockOnTarget(emitterIndex, &spawnVel, &spawnPos);
        spawnVel.x *= aimSpeed;
        spawnVel.y *= aimSpeed;
        spawnVel.z *= aimSpeed;
    } else {
        rot65858(&spawnVel, D_8007559C, &aimDir);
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
    if (spawnEffectNode(&spawnPos, &spawnVel, D_21784C, 0, 0, 0) == 0) {
        playSpiritSound(&spawnPos, 0x48);
        spiritEmitterActive[emitterIndex] = 0;
    } else {
        spiritEmitterActive[emitterIndex] = 1;
    }
    loadSlotEffectParams(emitterIndex, 1);
}
