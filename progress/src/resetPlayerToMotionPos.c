typedef struct { u8 pad0[0x24]; f32 x, y, z; } A;
typedef struct { u8 pad0[0x44]; s32 flags; u8 pad1[0x98-0x48]; s16 s98; s16 sx; s16 s9c; u8 pad2[0x12]; f32 b0, b4, b8; } B;
extern A *gPlayerMotion;
extern B *gPlayerActor;
u32 randomInt(void);
void pushPlayerContext(char *);
void popPlayerContext(void);
s32 requestPlayerTargetChangeDefault(s32, s32);

/* Copies the player motion position onto the player actor, sets its state flags, picks a random value for s98, and runs the follow-up effect inside a push/pop player context. */ void resetPlayerToMotionPos(char *contextName) {
    B *player;
    s32 randomValue;
    pushPlayerContext(contextName);
    player = gPlayerActor;
    player->b0 = gPlayerMotion->x;
    player->b4 = gPlayerMotion->y;
    player->b8 = gPlayerMotion->z;
    player->s9c = 2;
    player->flags |= 0x20004;
    randomValue = (s32)randomInt();
    gPlayerActor->s98 = randomValue % 127;
    { s32 a = 0x11; s32 b = 0xA; requestPlayerTargetChangeDefault(a, b); }
    popPlayerContext();
}

