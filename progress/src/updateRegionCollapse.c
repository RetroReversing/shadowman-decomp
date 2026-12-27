typedef struct {
    s32 value;
    u8 unk04[3];
    u8 id;
} TransitionEntry;
typedef struct { TransitionEntry entries[11]; } TransitionTable;
typedef struct { f32 x, y, z, unk0C; } TransitionPoint;
typedef struct { f32 m[3][3]; f32 t[3]; } TransitionMatrix;
typedef struct {
    u8 pad00[0x3C];
    TransitionMatrix matrix;
    u8 pad6C[0x98];
    f32 scale;
} TransitionCamera;
typedef struct { u8 pad00[0x32]; u16 count; } TransitionMesh;

extern const TransitionTable D_2180B8;
extern f32 gLastHitDistance, gRegionCollapseRadius;
extern s32 pendingLevelId;
extern TransitionCamera *stepHeightState;
extern TransitionPoint *gVertClipFlags;
extern s32 currentLevel;
extern s16 animSlotIndices[];
extern s32 levelTarget;
extern TransitionMesh *gStreamRowTable;
extern u8 levelTargetMode;
extern s32 D_8007BE00;
typedef struct { f32 x, y, z; } Vec3;
extern Vec3 gLastHitPosition;
extern s32 gMenuState[];
void sendPulseRequest(void);
s32 requestDmaSync(s32);
void setEffectMode(s32, s16, s8, s8, s8);
s32 func_8022DEA0(void);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);

static inline void transform(TransitionPoint *out, Vec3 *in, f32 *m, f32 *scale) {
f32 x = in->x * m[0] + in->y * m[1] + in->z * m[2] + m[9];
out->y = in->x * m[3] + in->y * m[4] + in->z * m[5] + m[10];
out->z = in->x * m[6] + in->y * m[7] + in->z * m[8] + m[11];
out->y *= *scale; out->x = x;
}

/* Shrinks the region toward its centre each frame; when the collapse completes, picks the next transition entry. */
void updateRegionCollapse(void) {
    TransitionTable table = D_2180B8;
    TransitionPoint center;
    TransitionPoint delta;
    TransitionPoint *point;
    s32 i, outsideCount, collapsedCount, count, index;

    gRegionCollapseRadius += gLastHitDistance * __builtin_sqrtf(gRegionCollapseRadius) * gMotionStep;
    count = gStreamRowTable->count;
    transform(&center, &gLastHitPosition, (f32 *)&stepHeightState->matrix, &stepHeightState->scale);
    collapsedCount = 0;
    outsideCount = 0;
    point = gVertClipFlags;
    for (i = 0; i < count; i++, point++) {
        f32 distance, factor;
        delta.x = (point->x - center.x) * 0.25f;
        delta.y = (point->y - center.y) * 0.25f;
        delta.z = (point->z - center.z) * 0.25f;
        distance = delta.x * delta.x + delta.z * delta.z;
        if (distance < gRegionCollapseRadius) {
            if (distance < gRegionCollapseRadius - 10000.0f) {
                point->x = center.x;
                point->y = center.y;
                point->z = center.z;
                collapsedCount++;
            } else {
                factor = (1.0f - (gRegionCollapseRadius - distance) * 0.0001f) * 4.0f;
                point->x = center.x + factor * delta.x;
                point->y = center.y + factor * delta.y;
                point->z = center.z + factor * delta.z;
            }
        } else {
            outsideCount++;
        }
    }

    if ((gRegionCollapseRadius > 300000.0f || collapsedCount == count) &&
        gLastHitDistance == 1.0f) {
        s16 *state = animSlotIndices;
        if (state[2] == 0x3A) {
            setEffectMode(4, 0x32, 0, 0, 0);
        }
        queueEffectRequest(&levelTarget, state, 0, 0xA, 0, 2);
        if ((u8)func_8022DEA0() == 0) {
            index = D_8007BE00;
            if (currentLevel == 2 || currentLevel == 0x12) {
                index += 7;
            }
            if (currentLevel == 0x13 || currentLevel == 3) {
                index = 0xA;
            }
            if (currentLevel == 1 || currentLevel == 0x11) {
                index = 6;
            }
            pendingLevelId = table.entries[index].value;
            levelTargetMode = table.entries[index].id;
            requestDmaSync((s32)gMenuState);
            sendPulseRequest();
        }
    }
    if (gRegionCollapseRadius <= 1.0f || outsideCount == count) {
        if (gLastHitDistance == -1.0f) {
            gLastHitDistance = 1.0f;
            gRegionCollapseRadius = -1.0f;
            queueEffectRequest(&levelTarget, animSlotIndices, 0, 0xA, 0, 2);
        }
    }
}
