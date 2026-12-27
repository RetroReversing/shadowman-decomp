typedef struct { u8 pad00[0x1C]; f32 angle; } Obj0700;
typedef struct {
    u8 pad00[0x38];
    u8 count;
    u8 pad39[0xB];
    s32 flags;
    s32 flags2;
    u8 pad4C[0x44];
    u16 unk90;
    u8 pad92[0xA];
    s16 timer;
    u8 pad9E[0x12];
    f32 unkB0;
    u8 padB4[8];
    f32 unkBC;
} State0700;
extern Obj0700 *gPlayerMotion;
extern State0700 *gPlayerActor;
void pushPlayerContext(void);
void stopPlayerEffect(s32, s32);
s32 randomInt(void);
void setPlayerState(s32);
void spawnAtPlayer(f32, f32, f32, s32, s32);
void popPlayerContext(void);

/* Resets the player after a respawn: random facing, cleared state flags, a short timer, then spawns a burst of effects at the player and restores the player pointers. */ void resetPlayerForRespawn(void) {
    State0700 *savedActor;
    Obj0700 *savedMotion;
    u32 burstIndex;

    pushPlayerContext();
    stopPlayerEffect(0, 0);
    {
        f32 angle = randomInt() % 360;
        f32 a = *(f32 *)0x214A2C;
        f32 b = *(f32 *)0x214A30;
        gPlayerMotion->angle = angle;
        gPlayerActor->unkB0 = a;
        gPlayerActor->unkBC = b;
        gPlayerActor->timer = 0xC;
    }
    gPlayerActor->unk90 = 0;
    gPlayerActor->flags &= ~2;
    gPlayerActor->flags2 &= ~0x40;
    gPlayerActor->flags |= 0x20004;
    setPlayerState(2);
    gPlayerActor->flags &= ~0x08000000;
    if (gPlayerActor->count != 0) {
        savedActor = gPlayerActor;
        savedMotion = gPlayerMotion;
        burstIndex = 0;
        do {
            spawnAtPlayer(0.0f, 0.0f, 0.0f, 1, 0);
            burstIndex++;
        } while (gPlayerActor->count >= burstIndex);
        gPlayerActor->count = 1;
        gPlayerMotion = savedMotion;
        gPlayerActor = savedActor;
    }
    popPlayerContext();
}
