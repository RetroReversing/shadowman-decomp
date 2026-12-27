typedef struct { f32 x, y, z; } Vec587C;
typedef struct {
    u8 pad0[0x1C];
    f32 angle;
    u8 pad20[4];
    Vec587C pos;
    u8 pad30[4];
    f32 matrix[3][3];
} Obj587C;
typedef struct { u8 unk0; u8 flags; } Target587C;
typedef struct {
    u8 pad0[0x78];
    s32 unk78;
    u8 pad7C[0x14];
    Target587C *target;
} State587C;
extern State587C gSweepState;
extern s32 gInputFlags;
extern Obj587C levelTarget;
extern u8 animSlotIndices[];
s32 levelTargetEffectFinished(void);
void launchLevelTarget(void);
void startLevelTargetEffects(void);
void sweepLevelTargetPath(Vec587C *, Vec587C *, f32);
f32 getSweepObjectHeading(Target587C *);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);

static inline void rotate(Vec587C *out, Vec587C *in, f32 m[3][3]) {
    out->x = in->x * m[0][0] + in->y * m[0][1] + in->z * m[0][2];
    out->y = in->x * m[1][0] + in->y * m[1][1] + in->z * m[1][2];
    out->z = in->x * m[2][0] + in->y * m[2][1] + in->z * m[2][2];
}

/* Aims the level target: if the target can't be aimed (or the sweep has no valid target), queues the idle effect; otherwise swings its angle toward the sweep target when within 10 degrees. */ void updateLevelTargetAim(void) {
    if (levelTargetEffectFinished() != 0 && !(gInputFlags & 8)) {
        queueEffectRequest(&levelTarget, animSlotIndices, 0x35, 0xA, 0x1E, 2);
        return;
    }
    {
        Vec587C localOffset;
        Vec587C segStart;
        Vec587C segEnd;

        launchLevelTarget();
        startLevelTargetEffects();
        localOffset.x = 64.0f;
        localOffset.y = 0.0f;
        localOffset.z = 0.0f;
        rotate(&segStart, &localOffset, levelTarget.matrix);
        segStart.x += levelTarget.pos.x;
        segStart.y += levelTarget.pos.y;
        segStart.z += levelTarget.pos.z;
        localOffset.x = 64.0f;
        localOffset.y = 0.0f;
        localOffset.z = 80.0f;
        rotate(&segEnd, &localOffset, levelTarget.matrix);
        segEnd.x += levelTarget.pos.x;
        segEnd.y += levelTarget.pos.y;
        segEnd.z += levelTarget.pos.z;
        sweepLevelTargetPath(&segStart, &segEnd, 1.0f);
        if (gSweepState.target == 0 || gSweepState.unk78 == 0 || !(gSweepState.target->flags & 8)) {
    queueEffectRequest(&levelTarget, animSlotIndices, 0x35, 0xA, 0x1E, 2);
            return;
        }
        {
            f32 angle = getSweepObjectHeading(gSweepState.target);
            f32 diff = fabsf(angle - levelTarget.angle);

            if (diff > 360.0f) {
                diff -= 360.0f;
            }
            if (diff < 10.0f || diff > 350.0f) {
                levelTarget.angle = angle;
                return;
            }
        }
    }
    queueEffectRequest(&levelTarget, animSlotIndices, 0x35, 0xA, 0x1E, 2);
}
