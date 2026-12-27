typedef struct { f32 x, y, z; } Vec802C3274;
typedef struct { Vec802C3274 r[3]; } Mtx802C3274;
typedef struct { f32 x, y, z, d; } Plane802C3274;
typedef struct {
    u8 pad0[0x1C];
    Plane802C3274 *planes;
} Model802C3274;
typedef struct {
    u8 pad0[0x34];
    Mtx802C3274 mtx;
    u8 pad58[0x30];
    s32 unk88;
} Object802C3274;
typedef struct {
    u8 pad0[8];
    u16 plane;
} Face802C3274;
typedef struct {
    Model802C3274 *model;
    Object802C3274 *object;
    Face802C3274 *face;
} Hit802C3274;
typedef struct {
    u8 pad0[0x16];
    s16 count;
    u8 pad18[4];
    Hit802C3274 hits[5];
} Contact802C3274;
typedef struct {
    u8 pad0[0x40C];
    s32 unk40C;
    s32 unk410;
} State802C3274;
typedef struct {
    u8 pad0[0x30];
    State802C3274 *state;
} Anim802C3274;
typedef struct {
    Vec802C3274 position;
    u8 padC[4];
    f32 velocity;
    u8 pad14[0x10];
    Vec802C3274 eye;
} Actor802C3274;

void queueEffectRequest(Actor802C3274 *, Anim802C3274 *, s32, s32, s32, s32);
s32 sweepSegmentFiltered(Vec802C3274 *, Vec802C3274 *, f32);
s32 sweepLevelTargetPath(Vec802C3274 *, Vec802C3274 *, f32);
extern Contact802C3274 sweepContacts;
extern u16 D_8004541C;
extern s32 D_800458B0;
extern s32 D_800458B4;
extern s32 D_800458B8;
extern s32 gFragTimeSteps[];
extern Model802C3274 *gSweepMesh;
extern s32 sweepHitFlag;
extern Anim802C3274 animSlotIndices;
extern State802C3274 *D_80075548;
extern Actor802C3274 levelTarget;
extern Vec802C3274 D_8007BE68;
extern Vec802C3274 D_8007BED8;

static inline void rotate802C3274(Vec802C3274 *out, Vec802C3274 *v, Mtx802C3274 *m)
{
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;

    out->x = x * m->r[0].x + y * m->r[0].y + z * m->r[0].z;
    out->y = x * m->r[1].x + y * m->r[1].y + z * m->r[1].z;
    out->z = x * m->r[2].x + y * m->r[2].y + z * m->r[2].z;
}

/* Tracks the actor's contact with the floor and walls: probes down when falling, and clears the slide state when a steep surface is hit. */ void updateSurfaceContactState(void)
{
    Vec802C3274 surfaceNormal;
    Vec802C3274 rayStart;
    Vec802C3274 rayEnd;
    Plane802C3274 *plane;
    Face802C3274 *face;
    s32 i;

    if (D_800458B0 == 2) {
        f32 dx = levelTarget.eye.x - D_8007BED8.x;
        f32 dy = levelTarget.eye.y - D_8007BED8.y;
        f32 dz = levelTarget.eye.z - D_8007BED8.z;

        if (dx * dx + dy * dy + dz * dz > 10000.0f) {
            D_800458B0 = 0;
        }
    }
    if (sweepContacts.count == 0) {
        D_800458B4 = 0;
        if (D_8004541C == 0) {
            if (levelTarget.velocity <= -3.0f) {
                rayStart = levelTarget.position;
                rayEnd = levelTarget.position;
                rayEnd.y -= 120.00001f;
                sweepSegmentFiltered(&rayStart, &rayEnd, 1.0f);
                if (sweepHitFlag == 0) {
                    animSlotIndices.state->unk410 = 0;
                    animSlotIndices.state->unk40C = 0;
                    queueEffectRequest(&levelTarget, &animSlotIndices, 0x12, 0xA, 0x28, 2);
                }
            }
        } else if (D_8007BE68.x * D_8007BE68.x + D_8007BE68.y * D_8007BE68.y + D_8007BE68.z * D_8007BE68.z < 4.5f) {
            if (levelTarget.velocity < -3.0f) {
                rayStart = levelTarget.position;
                rayEnd = levelTarget.position;
                rayEnd.y -= 120.00001f;
                sweepLevelTargetPath(&rayStart, &rayEnd, 1.0f);
                if (sweepHitFlag == 0) {
                    if (++D_800458B8 > 6) {
                        D_80075548->unk410 = 0;
                    }
                    animSlotIndices.state->unk40C = 0;
                    queueEffectRequest(&levelTarget, &animSlotIndices, 0x12, 0xA, 0x28, 2);
                }
            }
        } else {
            D_800458B8 = 0;
        }
    } else {
        D_800458B8 = 0;
        if (D_8007BE68.x * D_8007BE68.x + D_8007BE68.y * D_8007BE68.y + D_8007BE68.z * D_8007BE68.z < 100.0f) {
            for (i = 0; i < 5; i++) {
                if (sweepContacts.hits[i].model == (Model802C3274 *)-1) {
                    break;
                }
                face = sweepContacts.hits[i].face;
                if (face == NULL) {
                    break;
                }
                if (sweepContacts.hits[i].object != NULL) {
                    if (sweepContacts.hits[i].object->unk88 == 0) {
                        gSweepMesh = sweepContacts.hits[i].model;
                        plane = &gSweepMesh->planes[face->plane];
                        if (gSweepMesh->planes != NULL) {
                            if (plane->y < -0.8f) {
                                D_800458B0 = 0;
                                D_800458B4 = 0;
                                return;
                            }
                        }
                    } else {
                        gSweepMesh = sweepContacts.hits[i].model;
                        plane = &gSweepMesh->planes[face->plane];
                        if (plane != NULL) {
                            rotate802C3274(&surfaceNormal, (Vec802C3274 *)plane, &sweepContacts.hits[i].object->mtx);
                            if (surfaceNormal.y < -0.8f) {
                                D_800458B4 = 0;
                                D_800458B0 = 0;
                                return;
                            }
                        } else {
                            gSweepMesh = sweepContacts.hits[i].model;
                            plane = &gSweepMesh->planes[face->plane];
                            if (plane != NULL) {
                                rotate802C3274(&surfaceNormal, (Vec802C3274 *)plane, &sweepContacts.hits[i].object->mtx);
                                if (surfaceNormal.y < -0.8f) {
                                    D_800458B0 = 0;
                                    D_800458B4 = 0;
                                    return;
                                }
                            }
                        }
                    }
                }
            }
            D_800458B4 += gFragTimeSteps[1];
            if (D_800458B4 >= 16 && D_800458B0 < 2) {
                queueEffectRequest(&levelTarget, &animSlotIndices, 0x6B, 0xA, 0x4B, 2);
                D_800458B4 = 0;
            }
        }
    }
}
