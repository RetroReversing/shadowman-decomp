typedef struct { f32 x, y, z; } VecR;
typedef struct { u8 pad0[0x24]; VecR pos; } CamR;
typedef struct { u8 pad0[0x5C]; s8 b5C; u8 pad5D[0x13]; VecR v; u8 pad7C[0x1B]; s8 b97; } PathR;
extern s32 randomInt(void);
extern s32 setPlayerState(s32);
extern s32 stopPlayerEffect(s32, s32);
extern f32 playerTurnDelta(void);
extern s32 triggerPlayerEvent(s32);
extern s32 beginPlayerTurnToTarget(s32);
extern CamR levelTarget;
extern PathR *gPlayerActor;

/* Copies the level target position to the player, then picks a reaction to the player's turn: a U-turn gets a random pick, other turns a fixed state. */ void reactToPlayerTurn(void) {
    f32 turnDelta;
    u32 roll;

    turnDelta = playerTurnDelta();
    gPlayerActor->v.x = levelTarget.pos.x;
    gPlayerActor->v.y = levelTarget.pos.y;
    gPlayerActor->v.z = levelTarget.pos.z;
    if (turnDelta > 150.0f && turnDelta < 210.0f) {
        roll = randomInt() % 100;
        if (roll < 50) {
            stopPlayerEffect(8, 0x4B);
            setPlayerState(0x14);
        } else if (roll < 75) {
            stopPlayerEffect(2, 0);
            gPlayerActor->b5C = gPlayerActor->b97;
            setPlayerState(0x1B);
        } else {
            stopPlayerEffect(1, 0);
            gPlayerActor->b5C = -gPlayerActor->b97;
            setPlayerState(0x1B);
        }
    } else {
        if (turnDelta < 150.0f) {
            stopPlayerEffect(2, 0);
        } else {
            stopPlayerEffect(1, 0);
        }
        beginPlayerTurnToTarget(0x1B);
    }
}
