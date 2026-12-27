typedef struct {
    u8 pad0[0xC];
    s32 mC;
    u8 pad10[0x2B];
    u8 m3B;
    u8 pad3C[0x4];
    u8 m40;
    u8 pad41[0x3];
    s32 m44;
    u8 pad48[0x12];
    s16 m5A;
    u8 pad5C[0x28];
    f32 m84;
    u8 pad88[0x16];
    s16 m9E;
    u8 padA0[0x18];
    f32 mB8;
    u8 padBC[0x4];
    f32 mC0;
    f32 mC4;
} E8028C4B0;
typedef struct {
    u8 pad0[0xC];
    s16 mC;
    s16 mE;
    s16 m10;
} Sub64_8028C4B0;
typedef struct {
    u8 pad0[0x1C];
    f32 m1C;
    u8 pad20[0x44];
    Sub64_8028C4B0 *m64;
} G8028C4B0;
typedef struct {
    u8 pad0[4];
    u16 m4;
    u8 pad6[0x66];
} Rec212078_8028C4B0;

s32 playPositionalSound(s32, s32, s32, s32);
s32 randomInt(void);
s32 func_8022DEA0(void);
s32 applyActorScale(G8028C4B0 *);
s32 gameFlagIsSet(s32);
void updatePlayerDamage(void);
void stepPlayerSequence(void);
void setPlayerState(s32);
void updatePlayerStateAnim(void);
void setPlayerStateWithEffect(s32, void *, s32);
void requestPlayerTargetChangeDefault(s32, s32);
u8 requestPlayerState(u8);
void loadLevelEntry(s32);
extern Rec212078_8028C4B0 gWeaponTable[];
extern s32 spawnTriggersDisabled;
extern s32 gFragDecaySteps;
extern G8028C4B0 *gPlayerMotion;
extern E8028C4B0 *gPlayerActor;
extern u8 D_8003632C[];

/* Per-frame update for the player actor: decays its timer and plays the idle sound, runs the state-based sequence and damage, applies scale, and wraps its heading to 0-360 degrees. */ void updatePlayerActorFrame(void) {
    s32 randomValue;
    f32 heading;
    f32 fullTurn;

    s32 pendingCount;
    E8028C4B0 *player = gPlayerActor;
    pendingCount = player->mC;
    if (player->m44 & 0x10000000) {
        return;
    }
    if (spawnTriggersDisabled != 0 || pendingCount == 0) {
        if (gPlayerActor->m3B != 0) {
            return;
        }
        if (func_8022DEA0() != 0) {
            return;
        }
        gPlayerActor->m44 |= 0x10;
        return;
    }
    if (gameFlagIsSet(0x83) == 0) {
        gPlayerActor->m44 |= 0x10;
        return;
    }
    gPlayerActor->mC4 -= (f32)gFragDecaySteps;
    if (gPlayerActor->mC4 < 0.0f) {
        randomValue = randomInt();
        gPlayerActor->mC4 = randomValue % 127 + 127;
        playPositionalSound(0x12, (s32)gPlayerMotion + 0x24, 0, randomValue / 127);
    }
    if (gPlayerActor->m9E == -1) {
        stepPlayerSequence();
    }
    if ((s16)gWeaponTable[gPlayerActor->m40].m4 / 2 >= gPlayerActor->m5A) {
        gPlayerActor->mC0 = 1.0f;
    }
    updatePlayerDamage();
    gPlayerMotion->m64->mC = 0;
    gPlayerMotion->m64->mE = 0;
    gPlayerMotion->m64->m10 = 0;
    applyActorScale(gPlayerMotion);
    switch (gPlayerActor->m3B) {
    case 1:
        setPlayerState(2);
        break;
    case 2:
        updatePlayerStateAnim();
        break;
    case 12:
        setPlayerStateWithEffect(2, D_8003632C, 1);
        break;
    case 0:
        requestPlayerTargetChangeDefault(0, 100);
        if (requestPlayerState(gPlayerActor->m3B) == 1) {
            loadLevelEntry(15);
        }
        break;
    case 14:
        gPlayerActor->m44 &= ~0x2000;
        setPlayerState(2);
        break;
    }
    heading = gPlayerActor->m84;
    heading += 180.0f;
    gPlayerActor->mB8 = gPlayerMotion->m1C;
    if (heading < 0.0f) {
        heading += 360.0f;
    }
    fullTurn = 360.0f;
    if (fullTurn < heading) {
        heading -= fullTurn;
    }
    gPlayerMotion->m1C = heading;
    applyActorScale(gPlayerMotion);
}

