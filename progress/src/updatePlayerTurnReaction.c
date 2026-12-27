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

/* Copies the level target's position onto the player each frame; while the player is turning around (150-210 degrees) it picks a random reaction state or event, otherwise it stops the turn effect and triggers the normal event. */ void updatePlayerTurnReaction(void) {
    f32 turnDelta;
    u32 roll;

    turnDelta = playerTurnDelta();
    gPlayerActor->v.x = levelTarget.pos.x;
    gPlayerActor->v.y = levelTarget.pos.y;
    gPlayerActor->v.z = levelTarget.pos.z;
    if (turnDelta > 150.0f && turnDelta < 210.0f) {
        roll = randomInt() % 100;
        if (roll < 50) {
            stopPlayerEffect(0xB, 0x1E);
            if (roll < 25) {
                stopPlayerEffect(0xD, 0x1E);
            }
            setPlayerState(0x15);
        } else {
            stopPlayerEffect(6, 0x1E);
            if (roll < 75) {
                stopPlayerEffect(7, 0x1E);
                triggerPlayerEvent(0x17);
            }
            triggerPlayerEvent(0x17);
        }
    } else {
        if (turnDelta < 150.0f) {
            stopPlayerEffect(6, 0x1E);
        } else {
            stopPlayerEffect(7, 0x1E);
        }
        triggerPlayerEvent(0x17);
    }
}
