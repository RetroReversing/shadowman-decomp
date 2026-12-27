typedef struct { f32 x, y, z; } Vec3_6554C;
typedef struct { u8 pad0[4]; u16 flags; u8 pad6[0x32]; } Ent_6554C;
typedef struct { u8 pad0[4]; s16 idx; u8 pad6[0x2A]; Ent_6554C *ents; } Obj_6554C;
typedef struct { u8 pad0[4]; f32 m[3][3]; } Mtx_6554C;
typedef struct { u8 pad0[0x78]; s32 active; u8 pad7C[4]; Vec3_6554C pos; } Ovr_6554C;
void transformPointByMatrix(void *, s32, void *, void *);
void sweepSegmentAgainstMesh(void *, void *, f32);
void aimSlotAtLockOnTarget(s32, void *, void *);
void addSlotMuzzleOffset(f32 *, s32);
void loadSlotEffectParams(s32, s8);
void setSlotEffectFlag(s32, s8);
void spawnEffectNode(void *, void *, void *, s32, s32, s32);
extern u8 D_0021790C[];
extern f32 D_0020DEC0;
extern u8 D_80030E8C[];
extern u8 D_80030E98[];
extern s32 spawnTriggersDisabled;
extern Vec3_6554C *stepHeightState;
extern Ovr_6554C gSweepState;
extern s32 sweepFilterFlags;
extern s32 D_800752D0;
extern Obj_6554C animSlotIndices;
extern u8 levelTarget[];
extern u8 stepperSoundOrigin[];
extern Mtx_6554C D_80075598;
extern Vec3_6554C gProbeHitPos;
extern s32 gPendingLockOnTargets[];

static inline void rot_6554C(Vec3_6554C *out, Vec3_6554C *in, f32 (*m)[3]) {
    f32 x = in->y * m[0][1] + in->z * m[0][2];
    f32 y = in->y * m[1][1] + in->z * m[1][2];
    f32 z = in->y * m[2][1] + in->z * m[2][2];
    out->x = x;
    out->y = y;
    out->z = z;
}

/* Fires one shot from a weapon slot: finds the muzzle, picks a direction (toward the
 * stepper target, a lock-on target, or the slot's forward axis), sweeps the path against
 * the level mesh, and spawns two tracer effects. */
void fireShotFromSlot(s32 slot) {
    Vec3_6554C vel;
    Vec3_6554C pos;
    Vec3_6554C dir;
    f32 speed;

    switch (slot) {
    case 0:
        transformPointByMatrix(&animSlotIndices, 9, D_80030E8C, &pos);
        break;
    case 1:
        transformPointByMatrix(&animSlotIndices, 0xD, D_80030E98, &pos);
        break;
    }
    speed = *(f32 *)0x20DEC0;
    vel.x = 0.0f;
    vel.y = 0.0f;
    vel.z = speed;
    if (D_800752D0 != 0) {
        pos = *stepHeightState;
        addSlotMuzzleOffset(&pos.x, slot);
        dir.x = gProbeHitPos.x - pos.x;
        dir.y = gProbeHitPos.y - pos.y;
        dir.z = gProbeHitPos.z - pos.z;
    } else if (gPendingLockOnTargets[slot] != 0) {
        aimSlotAtLockOnTarget(slot, &dir, &pos);
        dir.x *= speed;
        dir.y *= speed;
        dir.z *= speed;
    } else {
        {
            f32 (*m)[3] = D_80075598.m;
            Vec3_6554C *in = &vel;
            f32 x = in->y * m[0][1] + in->z * m[0][2];
            f32 y = in->y * m[1][1] + in->z * m[1][2];
            f32 z = in->y * m[2][1] + in->z * m[2][2];
            dir.x = x;
            dir.y = y;
            dir.z = z;
        }
    }
    if (!(animSlotIndices.ents[animSlotIndices.idx].flags & 0x20)) {
        sweepFilterFlags = 3;
        if (spawnTriggersDisabled != 0) {
            sweepSegmentAgainstMesh(levelTarget, &pos, 1.0f);
        } else {
            sweepSegmentAgainstMesh(stepperSoundOrigin, &pos, 1.0f);
        }
        if (gSweepState.active != 0) {
            pos.x = gSweepState.pos.x;
            pos.y = gSweepState.pos.y;
            pos.z = gSweepState.pos.z;
        }
    }
    spawnEffectNode(&pos, &dir, D_0021790C, 0, 0, 0);
    spawnEffectNode(&pos, &dir, D_0021790C + 0x120, 0, 0, 0);
    loadSlotEffectParams(slot, 1);
    setSlotEffectFlag(slot, 0);
}
