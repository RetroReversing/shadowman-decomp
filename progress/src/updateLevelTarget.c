typedef struct { f32 x, y, z; } Vec3_5B44;
typedef struct {
    u8 pad0[0xC];
    f32 unkC, unk10, unk14;
    u8 pad18[4];
    f32 unk1C;
    u8 pad20[4];
    Vec3_5B44 pos;
    u8 pad30[4];
    f32 m[3][3];
} Rec_5B44;
typedef struct { u8 pad0; u8 unk1; } Obj_5B44;
typedef struct { u8 pad0[0x78]; s32 unk78; u8 pad7C[0x14]; Obj_5B44 *unk90; } Glob_5B44;
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
s32 levelTargetEffectFinished(void);
void startLevelTargetEffects(void);
void launchLevelTarget(void);
void sweepLevelTargetPath(Vec3_5B44 *, Vec3_5B44 *, f32);
f32 getSweepObjectHeading(Obj_5B44 *);
extern s32 gInputFlags;
extern Glob_5B44 gSweepState;
extern char animSlotIndices[];
extern Rec_5B44 levelTarget;

/* Per-frame update for the level target: while its effect is still running it
   stays put; otherwise it launches, sweeps its path, and either resets its
   heading or starts its effect, depending on the sweep object's state. */
/* Per-frame update for the level target: re-queues its idle effect when the launch effect has finished, otherwise sweeps its path and aims it at the sweep object's heading. */ void updateLevelTarget(void) {
    Vec3_5B44 scratch;
    Vec3_5B44 sweepEnd;
    Vec3_5B44 *src;
    f32 (*m)[3];
    Rec_5B44 *rec;
    Obj_5B44 *obj;
    f32 k;
    f32 x;

    if (levelTargetEffectFinished() != 0 && !(gInputFlags & 1)) {
        queueEffectRequest(&levelTarget, animSlotIndices, 0x35, 0xA, 0x1E, 2);
        return;
    }
    {
        startLevelTargetEffects();
        launchLevelTarget();
        src = &scratch;
        k = *(f32 *)0x2184C4;
        scratch.x = 0.0f;
        scratch.y = k;
        scratch.z = *(f32 *)0x2184C8;
        m = levelTarget.m;
        sweepEnd.x = src->y * m[0][1] + src->z * m[0][2];
        sweepEnd.y = src->y * m[1][1] + src->z * m[1][2];
        sweepEnd.z = src->y * m[2][1] + src->z * m[2][2];
        rec = &levelTarget;
        sweepEnd.x += rec->pos.x;
        sweepEnd.y += rec->pos.y;
        sweepEnd.z += rec->pos.z;
        x = scratch.x;
        scratch = rec->pos;
        scratch.y += k;
        sweepLevelTargetPath(&scratch, &sweepEnd, 5.0f);
        obj = gSweepState.unk90;
        if (obj == 0 || gSweepState.unk78 == 0) {
            rec->unkC = x;
            rec->unk10 = x;
            rec->unk14 = x;
            queueEffectRequest(rec, animSlotIndices, 0x36, 0xA, 0x1E, 2);
            return;
        } else if (obj->unk1 & 8) {
            goto angle;
        }
    }
normal:
    queueEffectRequest(&levelTarget, animSlotIndices, 0x35, 0xA, 0x1E, 2);
    return;
angle:
    rec->unk1C = getSweepObjectHeading(obj);
}
