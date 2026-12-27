/* adapted from similar verified C in scatterPlayerNearBase (matched), with its names changed by decompdecomp */
s32 randomInt();
void mtxMulPoint(f32, f32, f32, f32 *, void *);
void buildObjectPoseMatrixAlt();
void turnPlayerToTarget();
typedef struct { u8 pad0[0x18]; f32 unk18; f32 unk1C; f32 unk20; f32 unk24; } S6A4FC;
typedef struct { u8 pad0[0x2C]; u16 unk2C; u8 pad2E[0xD]; u8 unk3B; u8 pad3C[0x34]; f32 pos[3]; u8 pad7C[0x14]; s16 unk90; u8 pad92[0xC]; s16 unk9E; s16 unkA0; u8 padA2[0x1A]; f32 base[3]; } S7AFF8;
extern S6A4FC *gPlayerMotion;
extern S7AFF8 *gPlayerActor;

/* Resets the player's motion, then places the player at a random point within unk9E of its base position, sets the stun timer (unkA0) and turns the player toward its target. */ void scatterPlayerAroundBase(void) {
    f32 poseMtx[12];
    f32 offset[3];

    gPlayerMotion->unk18 = 0;
    gPlayerMotion->unk1C = randomInt() % 360;
    gPlayerMotion->unk20 = 0;
    buildObjectPoseMatrixAlt(&gPlayerMotion->unk18, poseMtx, &gPlayerMotion->unk24, gPlayerMotion);
    mtxMulPoint(0.0f, 0.0f, randomInt() % gPlayerActor->unk9E, offset, poseMtx);
    gPlayerActor->pos[0] = gPlayerActor->base[0] + offset[0];
    gPlayerActor->pos[1] = gPlayerActor->base[1] + offset[1];
    gPlayerActor->pos[2] = gPlayerActor->base[2] + offset[2];
    gPlayerActor->unk90 = 1;
    gPlayerActor->unkA0 = (randomInt() & 0xF) + 0x7;
    turnPlayerToTarget(gPlayerActor->unk3B);
    gPlayerMotion->unk1C = gPlayerActor->unk2C;
}

