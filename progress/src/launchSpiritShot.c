typedef struct { f32 x, y, z; } Vec668BC;
typedef struct { u8 p0[4]; u16 flags; u8 p6[0x32]; } Ent668BC;
typedef struct { u8 p0[4]; s16 idx; u8 p6[0x2A]; Ent668BC *table; } Hdr668BC;
typedef struct { u8 p0[0x78]; s32 active; u8 p7C[4]; f32 x, y, z; } Cam668BC;
void transformPointByMatrix(void *, s32, void *, void *);
void sweepSegmentAgainstMesh(void *, void *, f32);
void aimSlotAtLockOnTarget(s32, void *, void *);
void addSlotMuzzleOffset(f32 *, s32);
void loadSlotEffectParams(s32, s8);
s32 spawnEffectNode(Vec668BC *, Vec668BC *, void *, s32, s32, s32);
void playSpiritSound(Vec668BC *, s32);
extern char D_21794C[];
extern Vec668BC D_20DEF0;
extern Vec668BC D_20DEFC;
extern s32 spawnTriggersDisabled;
extern Vec668BC *stepHeightState;
extern Cam668BC gSweepState;
extern s32 sweepFilterFlags;
extern s32 D_800752D0;
extern Hdr668BC animSlotIndices;
extern char levelTarget[];
extern char stepperSoundOrigin[];
extern f32 D_8007559C[3][3];
extern Vec668BC gProbeHitPos;
extern s32 gPendingLockOnTargets[];

static inline void rot668BC(Vec668BC *out, f32 (*m)[3], Vec668BC *in) {
    f32 x = in->y * m[0][1] + in->z * m[0][2];
    f32 y = in->y * m[1][1] + in->z * m[1][2];
    f32 z = in->y * m[2][1] + in->z * m[2][2];
    out->x = x;
    out->y = y;
    out->z = z;
}

/* Fires one spirit shot from the given hand slot: aims it at the target or along the slot's direction, sweeps the start point against the mesh, and spawns the shot effect. */ void launchSpiritShot(s32 slot) {
    Vec668BC aim;
    Vec668BC origin;
    Vec668BC velocity;
    Vec668BC slot0Offset = D_20DEF0;
    Vec668BC slot1Offset = D_20DEFC;
    f32 shotSpeed;

    switch (slot) {
    case 0:
        aim = slot0Offset;
        transformPointByMatrix(&animSlotIndices, 9, &aim, &origin);
        break;
    case 1:
        aim = D_20DEFC;
        transformPointByMatrix(&animSlotIndices, 0xD, &aim, &origin);
        break;
    }
    shotSpeed = *(f32 *)0x20DF08;
    aim.x = 0.0f;
    aim.y = 0.0f;
    aim.z = shotSpeed;
    if (D_800752D0 != 0) {
        origin = *stepHeightState;
        addSlotMuzzleOffset(&origin.x, slot);
        velocity.x = gProbeHitPos.x - origin.x;
        velocity.y = gProbeHitPos.y - origin.y;
        velocity.z = gProbeHitPos.z - origin.z;
    } else if (gPendingLockOnTargets[slot] != 0) {
        aimSlotAtLockOnTarget(slot, &velocity, &origin);
        velocity.x *= shotSpeed;
        velocity.y *= shotSpeed;
        velocity.z *= shotSpeed;
    } else {
        rot668BC(&velocity, D_8007559C, &aim);
    }
    if (!(animSlotIndices.table[animSlotIndices.idx].flags & 0x20)) {
        sweepFilterFlags = 3;
        if (spawnTriggersDisabled != 0) {
            sweepSegmentAgainstMesh(levelTarget, &origin, 1.0f);
        } else {
            sweepSegmentAgainstMesh(stepperSoundOrigin, &origin, 1.0f);
        }
        if (gSweepState.active != 0) {
            origin.x = gSweepState.x;
            origin.y = gSweepState.y;
            origin.z = gSweepState.z;
        }
    }
    if (spawnEffectNode(&origin, &velocity, D_21794C, 0, 0, 0) == 0) {
        playSpiritSound(&origin, 0x48);
    }
    loadSlotEffectParams(slot, 1);
}
