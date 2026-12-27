typedef struct { f32 x, y, z; } Vec3_BAEC;
typedef struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[8];
    f32 unk1C;
    u8 pad20[4];
    Vec3_BAEC pos;
    u8 pad30[4];
    f32 m[3][3];
} Rec_BAEC;
typedef struct { u8 pad0[0x1C]; f32 unk1C; } Sub_BAEC;
typedef struct { u8 pad0[8]; Sub_BAEC *unk8; u8 padC[0xC]; s32 unk18; } Obj_BAEC;
typedef struct { u8 pad0[0x78]; s32 unk78; u8 pad7C[0x10]; s32 unk8C; void *unk90; u8 pad94[4]; Obj_BAEC *unk98; } Glob_BAEC;
typedef struct { u8 pad0[0xB0]; s32 unkB0; u8 padB4[0x12]; s16 unkC6; } A_BAEC;
typedef struct { u8 pad0[8]; s32 unk8; u8 padC[0xC]; s32 unk18; } B_BAEC;
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void sweepSegmentFiltered(Vec3_BAEC *, Vec3_BAEC *, f32);
f32 getSweepObjectHeading(void *);
extern A_BAEC sweepContacts;
extern B_BAEC slotObjects;
extern s32 gSweepMesh;
extern Glob_BAEC gSweepState;
extern s32 sweepFilterFlags;
extern char animSlotIndices[];
extern s16 D_8007553A;
extern Rec_BAEC levelTarget;

/* Keeps levelTarget aimed along the sweep while the sweep is live, then queues the matching aim effect. */
void updateTargetSweepAim(void) {
    Vec3_BAEC offset;
    Vec3_BAEC aimPoint;
    Vec3_BAEC *offsetSrc;
    f32 (*rot)[3];
    Rec_BAEC *target;
    f32 stepX;
    f32 stepY;
    f32 prevX;
    f32 lockDist;

    if (sweepContacts.unkB0 != 0 && sweepContacts.unkC6 != 0 && (slotObjects.unk18 == 0 || slotObjects.unk8 == 0)) {
        target = &levelTarget;
        offset = target->pos;
        offset.y += *(f32 *)0x217FE4;
        offset.z += *(f32 *)0x217FE8;
        stepX = *(f32 *)0x217FE8;
        offset.x += stepX;
        sweepSegmentFiltered(&target->pos, &offset, stepX);
        if (gSweepState.unk78 == 0) {
            offsetSrc = &offset;
            stepY = *(f32 *)0x217FEC;
            offset.x = 0.0f;
            offset.y = stepY;
            offset.z = *(f32 *)0x217FF0;
            rot = target->m;
            aimPoint.x = offsetSrc->y * rot[0][1] + offsetSrc->z * rot[0][2];
            aimPoint.y = offsetSrc->y * rot[1][1] + offsetSrc->z * rot[1][2];
            aimPoint.z = offsetSrc->y * rot[2][1] + offsetSrc->z * rot[2][2];
            aimPoint.x += target->pos.x;
            aimPoint.y += target->pos.y;
            aimPoint.z += target->pos.z;
            prevX = offset.x;
            offset = target->pos;
            offset.y += stepY;
            target->unk10 = prevX;
            sweepFilterFlags = 3;
            sweepSegmentFiltered(&offset, &aimPoint, stepX);
            gSweepMesh = gSweepState.unk8C;
            if (gSweepState.unk90 != 0 && gSweepState.unk78 != 0) {
                lockDist = getSweepObjectHeading(gSweepState.unk90);
                target->unk1C = lockDist;
                if (gSweepState.unk98 != 0 && gSweepState.unk98->unk18 == 2) {
                    target->unk1C = lockDist + gSweepState.unk98->unk8->unk1C;
                }
                if (slotObjects.unk8 == 0) {
                    if (slotObjects.unk18 == 0) {
                        queueEffectRequest(&levelTarget, animSlotIndices, 0x17, 0xA, 0x28, 2);
                    } else {
                        queueEffectRequest(&levelTarget, animSlotIndices, 0x18, 0xA, 0x28, 2);
                    }
                } else if (slotObjects.unk18 == 0) {
                    queueEffectRequest(&levelTarget, animSlotIndices, 0x19, 0xA, 0x28, 2);
                }
                return;
            }
        }
        D_8007553A = 0x4A;
    }
}
