typedef struct { f32 x, y, z; } Vec5628;
typedef struct {
    u8 pad0[0x1C];
    f32 angle;
    u8 pad20[4];
    Vec5628 pos;
    u8 pad30[4];
    f32 matrix[3][3];
} Obj5628;
typedef struct { u8 unk0; u8 flags; } Target5628;
typedef struct {
    u8 pad0[0x78];
    s32 unk78;
    u8 pad7C[0x14];
    Target5628 *target;
} State5628;
extern State5628 gSweepState;
extern s32 gInputFlags;
extern Obj5628 levelTarget;
extern u8 animSlotIndices[];
s32 levelTargetEffectFinished(void);
void func_802C5290(void);
void startLevelTargetEffects(void);
void sweepLevelTargetPath(Vec5628 *, Vec5628 *, f32);
f32 getSweepObjectHeading(Target5628 *);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);

static inline void rotateByMatrix(Vec5628 *out, Vec5628 *in, f32 m[3][3]) {
    out->x = in->x * m[0][0] + in->y * m[0][1] + in->z * m[0][2];
    out->y = in->x * m[1][0] + in->y * m[1][1] + in->z * m[1][2];
    out->z = in->x * m[2][0] + in->y * m[2][1] + in->z * m[2][2];
}

/* Snaps the aim angle to the locked target when the target is in front of the sweep and close to the current angle; otherwise queues the miss effect. */
void trySnapAimToTarget(void) {
    if (levelTargetEffectFinished() != 0 && !(gInputFlags & 4)) {
        queueEffectRequest(&levelTarget, animSlotIndices, 0x35, 0xA, 0x1E, 2);
        return;
    }
    {
        Vec5628 offset;
        Vec5628 segStart;
        Vec5628 segEnd;

        func_802C5290();
        startLevelTargetEffects();
        offset.x = -64.0f;
        offset.y = 0.0f;
        offset.z = 0.0f;
        rotateByMatrix(&segStart, &offset, levelTarget.matrix);
        segStart.x += levelTarget.pos.x;
        segStart.y += levelTarget.pos.y;
        segStart.z += levelTarget.pos.z;
        offset.x = -64.0f;
        offset.y = 0.0f;
        offset.z = 80.0f;
        rotateByMatrix(&segEnd, &offset, levelTarget.matrix);
        segEnd.x += levelTarget.pos.x;
        segEnd.y += levelTarget.pos.y;
        segEnd.z += levelTarget.pos.z;
        sweepLevelTargetPath(&segStart, &segEnd, 1.0f);
        if (gSweepState.target == 0 || gSweepState.unk78 == 0 || !(gSweepState.target->flags & 8)) {
            queueEffectRequest(&levelTarget, animSlotIndices, 0x35, 0xA, 0x1E, 2);
            return;
        }
        {
            f32 targetAngle = getSweepObjectHeading(gSweepState.target);
            f32 angleDiff = fabsf(targetAngle - levelTarget.angle);

            if (angleDiff > 360.0f) {
                angleDiff -= 360.0f;
            }
            if (angleDiff < 10.0f || angleDiff > 350.0f) {
                levelTarget.angle = targetAngle;
                return;
            }
        }
    }
    queueEffectRequest(&levelTarget, animSlotIndices, 0x35, 0xA, 0x1E, 2);
}
