/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void findZoneAtPoint(f32, f32, f32);
void updatePlayerDamage(void);
void addPlayerHeading(f32);
void *getPlayerTarget(void);
void integratePlayerMotion(void);
void updatePlayerMoveSpeed(void);
s32 selectPlayerState(s32, s32, s32, s32);
s32 randomInt(void);
void setPlayerState(u8);
void requestPlayerTargetChangeDefault(s32, s32);
void turnPlayerToTarget(s32);
s32 tryCompletePlayerTurn(u8);

extern f32 zoneFloorY[];
extern void *gPlayerMotion;

typedef struct {
    u8 pad00[0x3B];
    u8 mode;
    u8 pad3C[0x34];
    f32 posX, posY, posZ;
    u8 pad7C[0x20];
    s16 turn;
    s16 turnTicks;
    s16 pauseTicks;
    u8 padA2[4];
    s16 idleTicks;
    s16 turnsLeft;
    s16 chaseTicks;
    s16 scanTicks;
    u8 padAE[6];
    f32 ceiling;
    u8 padB8[4];
    f32 movementScale;
    f32 cooldown;
    u8 padC4[0x48];
    void *animation;
} UpdateActor;

extern UpdateActor *gPlayerActor;
extern void *gPlayerTarget;

void func_8027FCC0(void) {
    UpdateActor *p8007AFF8;
    UpdateActor *actor;
    UpdateActor *actor_1;
    UpdateActor *actor_2;
    UpdateActor *actor_3;
    UpdateActor *actor_4;
    UpdateActor *actor_5;
    UpdateActor *actor_6;
    UpdateActor *actor_7;
    void *player;
    void *player_1;
    void *player_2;
    void *player_3;
    s32 mode;
    s32 mode_1;
s32 __repair_result_mode;

    updatePlayerDamage();
    gPlayerTarget = getPlayerTarget();
    if (gPlayerTarget == NULL && gPlayerActor->scanTicks-- <= 0) {
        p8007AFF8 = gPlayerActor;
        p8007AFF8->scanTicks = 20;
        player_1 = gPlayerMotion;
        findZoneAtPoint(M2C_FIELD(player_1, f32 *, 0x24), M2C_FIELD(player_1, f32 *, 0x28),
                      M2C_FIELD(player_1, f32 *, 0x2C));
        p8007AFF8 = gPlayerActor;
        p8007AFF8->ceiling = zoneFloorY[0] - 75.0f;
        return;
    }
    player = gPlayerMotion;
    p8007AFF8 = gPlayerActor;
    actor = p8007AFF8;
    if (M2C_FIELD(player, f32 *, 0x28) > actor->ceiling)
        M2C_FIELD(player, f32 *, 0x28) = actor->ceiling;
    p8007AFF8 = gPlayerActor;
    mode = p8007AFF8->mode;
    switch (mode) {
    case 0:
        selectPlayerState(-1, -1, -1, 0);
        return;
    case 2:
        gPlayerActor->cooldown = (f32)((randomInt() & 3) + 3);
        if (gPlayerTarget == NULL) {
            requestPlayerTargetChangeDefault(0, 0);
        } else if (gPlayerActor->chaseTicks-- <= 0) {
            gPlayerActor->chaseTicks = randomInt() % 10 + 10;
            actor_1 = gPlayerActor;
            player_2 = gPlayerTarget;
            actor_1->posX = M2C_FIELD(player_2, f32 *, 0x24);
            actor_1->posY = M2C_FIELD(player_2, f32 *, 0x28);
            actor_1->posZ = M2C_FIELD(player_2, f32 *, 0x2C);
            turnPlayerToTarget(5);
            break;
        } else {
            requestPlayerTargetChangeDefault(1, 0);
        }
        if (--gPlayerActor->idleTicks <= 0) {
            gPlayerActor->idleTicks = 70;
            gPlayerActor->idleTicks += randomInt() & 0x1F;
            if ((randomInt() & 0x1F) >= 0x10) {
                gPlayerActor->turn = randomInt() % 12 - 6;
                gPlayerActor->turnTicks = randomInt() % 20 + 10;
                setPlayerState(0x14);
            } else {
                gPlayerActor->turn = randomInt() % 8 - 4;
                gPlayerActor->turnTicks = randomInt() % 10 + 10;
                setPlayerState(0x16);
            }
        }
        if (randomInt() % 100 < 20) {
            gPlayerActor->movementScale = 0.0f;
            if (randomInt() % 100 < 16)
                gPlayerActor->movementScale = -1.0f;
            if (randomInt() % 100 < 4)
                gPlayerActor->movementScale = 1.0f;
        }
        break;
    case 5:
        __repair_result_mode = randomInt();
        actor_2 = gPlayerActor;
        actor_2->turn = 0;
        actor_2->turnsLeft = __repair_result_mode % 25 + 25;
        tryCompletePlayerTurn(25);
        break;
    case 3: case 15:
        if (gPlayerActor->cooldown-- <= 0.0f)
            setPlayerState(2);
        addPlayerHeading(25.0f);
        M2C_FIELD(gPlayerMotion, f32 *, 0xC) = 0.0f;
        M2C_FIELD(gPlayerMotion, f32 *, 0x10) = 0.0f;
        M2C_FIELD(gPlayerMotion, f32 *, 0x14) = 0.0f;
        break;
    case 24:
        requestPlayerTargetChangeDefault(2, 0);
        if (gPlayerActor->pauseTicks-- <= 0)
            setPlayerState(2);
        break;
    case 21:
        M2C_FIELD(gPlayerMotion, f32 *, 0x1C) += (f32)gPlayerActor->turn;
        if (gPlayerActor->turnTicks-- <= 0) {
            gPlayerActor->pauseTicks = randomInt() % 25 + 25;
            gPlayerActor->movementScale = 0.0f;
            setPlayerState(2);
        }
        break;
    case 20:
        requestPlayerTargetChangeDefault(1, 0);
        addPlayerHeading((f32)gPlayerActor->turn);
        actor_5 = gPlayerActor;
        if (actor_5->turnTicks-- <= 0) {
            actor_5->turn = actor_5->turn - actor_5->turn * 2;
            gPlayerActor->turnTicks = randomInt() % 10 + 15;
            setPlayerState(0x15);
        }
        break;
    case 23:
        gPlayerActor->chaseTicks = 0;
        requestPlayerTargetChangeDefault(1, 0);
        addPlayerHeading((f32)gPlayerActor->turn);
        actor_6 = gPlayerActor;
        if (actor_6->turnTicks-- <= 0) {
            actor_6->turn = actor_6->turn - actor_6->turn * 2;
            gPlayerActor->turnTicks = randomInt() % 10 + 15;
            setPlayerState(2);
        }
        break;
    case 22:
        addPlayerHeading((f32)gPlayerActor->turn);
        if (gPlayerActor->turnTicks-- <= 0)
            setPlayerState(2);
        break;
    case 25:
        if (gPlayerActor->turn > 0)
            addPlayerHeading(1.0f);
        else
            addPlayerHeading(-1.0f);
        requestPlayerTargetChangeDefault(1, 0);
        gPlayerActor->turn = randomInt() % 24 - 12;
        mode_1 = (randomInt() & 0xF) + 15;
        actor_7 = gPlayerActor;
        actor_7->turnTicks = mode_1;
        if (--actor_7->turnsLeft <= 0)
            setPlayerState(0x17);
        break;
    }
    M2C_FIELD(gPlayerActor->animation, u16 *, 0x1C) |= 0x60;
    integratePlayerMotion();
    updatePlayerMoveSpeed();
}
