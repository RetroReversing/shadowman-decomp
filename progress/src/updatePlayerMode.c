typedef struct { f32 x, y, z; } Vec3;
typedef struct {
    u8 pad00[0x38];
    u8 field38;
    u8 pad39[2];
    u8 mode;
    u8 pad3C[0x70 - 0x3C];
    Vec3 pos;
    u8 pad7C[0x84 - 0x7C];
    f32 angle;
    u8 pad88[8];
    u16 field90;
    u8 pad92[6];
    u16 field98;
    s16 field9A;
    s16 field9C;
    u8 pad9E[2];
    s16 fieldA0;
    u8 padA2[2];
    s16 fieldA4;
    s16 fieldA6;
    s16 fieldA8;
    s16 fieldAA;
    s16 fieldAC;
    u8 padAE[0xC8 - 0xAE];
    Vec3 home;
    f32 fieldD4;
} Player;
typedef struct {
    u8 pad0[0x10];
    f32 speed;
    u8 pad14[8];
    f32 angle;
    u8 pad20[4];
    Vec3 pos;
} Obj;

s32 playPositionalSound(s16, Vec3 *, s32);
s32 randomInt(void);
void setPlayerState(u8);
f32 sqDistanceWithin(f32, f32, f32, f32, f32, f32, f32);
void addPlayerHeading(f32);
void updatePlayerDamage(void);
u8 setPlayerStateIfInRange(f32, u8);
void selectPlayerState(s32, s32, s32, s32);
void turnPlayerToTarget(u8);
u8 isLevelTargetBlocked(void);
void advancePlayerMotion(f32);
void scatterPlayerAroundBase(void);
void startPlayerTurn(void);

extern Player *gPlayerActor;
extern Obj *gPlayerMotion;
extern Obj levelTarget;

/* Per-frame update for the player's current mode: counts down timers, runs idle wander motion, and snaps the player back to its anchor position when reset. */ void updatePlayerMode(void)
{
    f32 angle;

    gPlayerMotion->speed = 0.0f;
    gPlayerActor->fieldD4 -= 1.0f;
    if (gPlayerActor->fieldD4 <= 0.0f) {
        if (gPlayerActor->field38 == 1) {
            gPlayerActor->fieldD4 = randomInt() % 63 + 63;
        }
        if (gPlayerActor->fieldD4 > 227.0f || gPlayerActor->field38 == 1) {
            if (gPlayerActor->fieldD4 > 227.0f) {
                playPositionalSound(0xB1, &gPlayerMotion->pos, 0);
            } else {
                playPositionalSound(randomInt() % 3 + 0x8E, &gPlayerMotion->pos, 0);
            }
        }
    }
    if (gPlayerActor->field98 != 0) {
        gPlayerActor->field98--;
    }
    updatePlayerDamage();
    switch (gPlayerActor->mode) {
    case 0:
        selectPlayerState(-1, -1, -1, 0);
        break;
    case 1:
        if (gPlayerActor->field38 == 1) {
            if (setPlayerStateIfInRange(1000.0f, 1) != 0 && isLevelTargetBlocked() == 0) {
                setPlayerState(0x14);
            }
        } else {
            setPlayerState(2);
        }
        break;
    case 0x14:
        gPlayerActor->pos.x = levelTarget.pos.x;
        gPlayerActor->pos.y = levelTarget.pos.y;
        gPlayerActor->pos.z = levelTarget.pos.z;
        angle = gPlayerActor->angle + 180.0f;
        if (angle < 0.0f) {
            angle += 360.0f;
        }
        if (angle > 360.0f) {
            angle -= 360.0f;
        }
        gPlayerMotion->angle = angle;
        turnPlayerToTarget(gPlayerActor->mode);
        gPlayerActor->fieldAC = 0x32;
        gPlayerActor->fieldAA = 0xFA;
        gPlayerActor->fieldA0 = 0xC8;
        gPlayerActor->fieldD4 = randomInt() & 0xF;
        setPlayerState(2);
        break;
    case 2:
        if (gPlayerActor->fieldAC != 0) {
            gPlayerActor->fieldAC--;
            addPlayerHeading((s8)gPlayerActor->field9C);
        }
        if (gPlayerActor->fieldA4 != 0) {
            gPlayerActor->fieldA4--;
            gPlayerMotion->speed = 9.75f;
        } else {
            gPlayerMotion->speed = 0.0f;
            if (gPlayerActor->fieldA6 != 0) {
                gPlayerActor->fieldA8--;
                if (gPlayerActor->fieldA8 < 0) {
                    gPlayerActor->fieldA6--;
                    gPlayerMotion->speed = -9.75f;
                }
            }
        }
        if (gPlayerActor->fieldA4 == 0 && gPlayerActor->fieldA6 == 0) {
            gPlayerActor->fieldA6 = gPlayerActor->fieldA4 = (randomInt() & 0xF) + 0xF;
            gPlayerActor->fieldA8 = randomInt() & 0x1E;
        }
        gPlayerActor->fieldA0--;
        if (gPlayerActor->fieldAA != 0) {
            gPlayerActor->fieldAA--;
            if (gPlayerActor->fieldAA <= 0) {
                gPlayerActor->fieldAA = randomInt() & 0x16;
                gPlayerActor->fieldAC = randomInt() & 0x16;
                if (randomInt() % 100 > 50) {
                    gPlayerActor->field9C = (randomInt() & 7) + 7;
                } else {
                    gPlayerActor->field9C = -((randomInt() & 7) + 7);
                }
            }
        }
        if (sqDistanceWithin(gPlayerActor->home.x, gPlayerActor->home.y, gPlayerActor->home.z, gPlayerMotion->pos.x, gPlayerMotion->pos.y, gPlayerMotion->pos.z, 200.0f) != -1.0f || gPlayerActor->fieldA0 <= 0) {
            gPlayerActor->field38 = 0;
            if (gPlayerActor->field90 == 0) {
                scatterPlayerAroundBase();
            } else {
                startPlayerTurn();
            }
        }
        if (gPlayerActor->field38 == 1) {
            advancePlayerMotion(25.0f);
        } else {
            advancePlayerMotion(17.0f);
        }
        gPlayerActor->field9A = 0;
        break;
    }
}
