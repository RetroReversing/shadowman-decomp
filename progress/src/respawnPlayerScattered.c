typedef struct { f32 x, y, z; } V7FAD0;
typedef struct { u8 pad0[0x18]; V7FAD0 unk18; V7FAD0 unk24; } O7FAD0;
typedef struct {
    u8 pad0[0x44];
    s32 unk44;
    s32 unk48;
    u8 pad4C[0x90 - 0x4C];
    s16 unk90;
    u8 pad92[0xA];
    s16 unk9C;
    s16 unk9E;
    u8 padA0[2];
    s16 unkA2;
    u8 padA4[0xC];
    V7FAD0 unkB0;
    V7FAD0 unkBC;
    u8 padC8[0x114 - 0xC8];
    void *unk114;
} S7FAD0;
extern u8 D_800321A8[];
extern O7FAD0 *gPlayerMotion;
extern S7FAD0 *gPlayerActor;
extern s32 gPlayerRespawnTimer;
extern s32 randomInt(void);
extern void mtxMulPoint(f32, f32, f32, void *, void *);
extern void buildObjectPoseMatrixAlt(void *, void *, void *);
extern void pushPlayerContext(void);
extern void popPlayerContext(void);
extern void stopPlayerEffect(s32, s32);

/* Respawns the player near the motion origin with a random heading, scattered offset and launch speed, then starts the respawn timer. */ void respawnPlayerScattered(void) {
    f32 poseMatrix[12];
    f32 scatterPos[4];

    gPlayerRespawnTimer = 0x4B0;
    pushPlayerContext();
    gPlayerActor->unk114 = D_800321A8;
    gPlayerActor->unk44 |= 4;
    gPlayerActor->unkB0.x = gPlayerMotion->unk24.x;
    gPlayerActor->unkB0.y = gPlayerMotion->unk24.y;
    gPlayerActor->unkB0.z = gPlayerMotion->unk24.z;
    gPlayerActor->unk9C = 0x12C;
    gPlayerActor->unkBC.x = gPlayerMotion->unk24.x;
    {
        gPlayerActor->unkBC.y = gPlayerMotion->unk24.y + *(f32 *)0x21497C;
    }
    gPlayerActor->unkBC.z = gPlayerMotion->unk24.z;
    gPlayerActor->unk9E = 0x320;
    gPlayerActor->unk48 &= ~0x40;
    gPlayerMotion->unk18.x = 0.0f;
    {
        s32 yaw = randomInt();
        gPlayerMotion->unk18.z = 0.0f;
        gPlayerMotion->unk18.y = yaw % 360;
    }
    buildObjectPoseMatrixAlt(&gPlayerMotion->unk18, poseMatrix, &gPlayerMotion->unk24);
    mtxMulPoint(0.0f, 0.0f, randomInt() % gPlayerActor->unk9C, scatterPos, poseMatrix);
    gPlayerActor->unkA2 = (randomInt() & 0x3F) + 0x3F;
    gPlayerMotion->unk18.y = randomInt() % 360;
    gPlayerActor->unk90 = 0;
    stopPlayerEffect(0, 0);
    gPlayerActor->unk44 = (gPlayerActor->unk44 & ~2) | 0x100000;
    popPlayerContext();
}
