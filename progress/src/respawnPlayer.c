typedef struct { f32 x, y, z; } Vec802847D0;
typedef struct { u8 pad0[0x18]; Vec802847D0 rot; Vec802847D0 pos; } Actor802847D0;
typedef struct { u8 pad0[0x38]; u8 unk38; u8 pad39[0xB]; s32 flags; u8 pad48[0x54]; s16 unk9C; s16 unk9E; u8 padA0[2]; s16 unkA2; u8 padA4[4]; s16 unkA8; u8 padAA[6]; Vec802847D0 unkB0; Vec802847D0 unkBC; } State802847D0;
extern Actor802847D0 *gPlayerMotion;
extern State802847D0 *gPlayerActor;
u32 randomInt(void);
void pushPlayerContext(void);
void popPlayerContext(void);
void scatterPlayerNearBase(void);
void buildObjectPoseMatrixAlt(void *, void *, void *);
void mtxMulPoint(f32, f32, f32, void *, void *);
void spawnTypedObject(void *, void *, s32, s32, s32, s32);

/* Respawns the player at its current position with a random heading and a short random launch offset; if it has debris pending, scatters that many pieces around it. */
void respawnPlayer(void) {
    f32 poseMtx[12];
    Vec802847D0 offset;
    State802847D0 *savedPlayer;
    Actor802847D0 *savedMotion;
    u32 pieceIdx;

    pushPlayerContext();
    gPlayerActor->flags |= 4;
    gPlayerActor->unkB0.x = gPlayerMotion->pos.x;
    gPlayerActor->unkB0.y = gPlayerMotion->pos.y;
    gPlayerActor->unkB0.z = gPlayerMotion->pos.z;
    gPlayerActor->unk9C = 500;
    gPlayerActor->unkBC.x = gPlayerMotion->pos.x;
    gPlayerActor->unkBC.y = gPlayerMotion->pos.y;
    gPlayerActor->unkBC.z = gPlayerMotion->pos.z;
    gPlayerActor->unk9E = 800;
    gPlayerMotion->rot.x = 0.0f;
    gPlayerMotion->rot.y = (s32)randomInt() % 360;
    gPlayerMotion->rot.z = 0.0f;
    buildObjectPoseMatrixAlt(&gPlayerMotion->rot, poseMtx, &gPlayerMotion->pos);
    mtxMulPoint(0.0f, 0.0f, (s32)randomInt() % gPlayerActor->unk9C, &offset, poseMtx);
    gPlayerActor->unkA2 = 1;
    gPlayerActor->unkA8 = 1;
    gPlayerMotion->rot.y = (s32)randomInt() % 360;
    gPlayerActor->flags &= ~2;
    gPlayerActor->unkA2 = (randomInt() & 0x1F) + 0x1F;
    scatterPlayerNearBase();
    if (gPlayerActor->unk38 != 0) {
        savedPlayer = gPlayerActor;
        do { savedMotion = gPlayerMotion;
        pieceIdx = 0;
        do {
            spawnTypedObject(&gPlayerMotion->pos, &gPlayerMotion->rot, 0x1C, 0, 0, 0);
            pieceIdx++;
        } while (gPlayerActor->unk38 >= pieceIdx); } while (0);
        gPlayerActor->unk38 = 1;
        gPlayerMotion = savedMotion;
        gPlayerActor = savedPlayer;
    }
    popPlayerContext();
}
