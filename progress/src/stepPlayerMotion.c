typedef struct { u8 p0[0xC]; f32 unkC; f32 unk10; s32 unk14; u8 p18[0xC]; f32 unk24; u8 p28[0x10]; } E8010CDA8;
typedef struct { u8 p0[4]; s16 unk4; u8 p6[0x16]; u16 unk1C; u8 p1E[0x12]; E8010CDA8 *unk30; } O8010CDA8;
typedef struct { u8 p0[0x10C]; O8010CDA8 *unk10C; } G8010CDA8;
typedef struct { u8 p0[0xC]; f32 pos[3]; u8 p18[0x1C]; u8 unk34[4]; } C8010CDA8;
typedef struct { u8 p0[0x20]; f32 unk20; } A8010CDA8;
typedef struct { s32 unk0; s32 unk4; } T8010CDA8;
void sweepPlayerMove(s32, A8010CDA8 *, f32 *);
void mtxMulPoint(f32, f32, s32, f32 *, u8 *);
extern T8010CDA8 gFragTimeSteps;
extern C8010CDA8 *gPlayerMotion;
extern G8010CDA8 *gPlayerActor;

/* Moves the player by a scaled offset from the current actor entry, applies damping to x and z (and y when flag 0x20 is set), then sweeps the move for collisions. */ void stepPlayerMotion(s32 sweepFlags, A8010CDA8 *moveParams) {
    f32 offset[3];
    f32 yScale;
    f32 timeStep;
    O8010CDA8 *actorInfo;
    E8010CDA8 *entry;

    actorInfo = gPlayerActor->unk10C;
    entry = (E8010CDA8 *)(actorInfo->unk4 * sizeof(E8010CDA8) + (u32)actorInfo->unk30);
    yScale = entry->unk24;
    mtxMulPoint(entry->unkC, entry->unk10, entry->unk14, offset, gPlayerMotion->unk34);
    timeStep = gFragTimeSteps.unk4;
    gPlayerMotion->pos[0] += offset[0] * timeStep;
    gPlayerMotion->pos[1] += offset[1] * timeStep;
    gPlayerMotion->pos[2] += offset[2] * timeStep;
    gPlayerMotion->pos[0] *= moveParams->unk20;
    gPlayerMotion->pos[2] *= moveParams->unk20;
    if (gPlayerActor->unk10C->unk1C & 0x20) {
        gPlayerMotion->pos[1] *= yScale;
    }
    sweepPlayerMove(sweepFlags, moveParams, gPlayerMotion->pos);
}
