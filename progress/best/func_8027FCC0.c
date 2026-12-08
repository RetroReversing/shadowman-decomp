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

void func_8023204C(f32, f32, f32);
void func_80270E5C(void);
void func_80270E0C(f32);
void *func_802737A4(void);
void func_80273E28(void);
void *func_80280478(void);
s32 func_802745C4(s32, s32, s32, s32);
s32 func_80113AD0(void);
void func_80270090(u8);
void func_80271F88(s32, s32);
void func_802776D8(s32);
s32 func_80277400(u8);

extern f32 D_8005E9E0[];
extern void *D_8006A4FC;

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

extern UpdateActor *D_8007AFF8;
extern void *D_8007B120;

void *func_8027FCC0(void) {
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

    func_80270E5C();
    D_8007B120 = func_802737A4();
    if (D_8007B120 == NULL && D_8007AFF8->scanTicks-- <= 0) {
        D_8007AFF8->scanTicks = 20;
        player_1 = D_8006A4FC;
        func_8023204C(M2C_FIELD(player_1, f32 *, 0x24), M2C_FIELD(player_1, f32 *, 0x28),
                      M2C_FIELD(player_1, f32 *, 0x2C));
        D_8007AFF8->ceiling = D_8005E9E0[0] - *(f32 *)0x214980;
        return D_8007AFF8;
    }
    player = D_8006A4FC;
    actor = D_8007AFF8;
    if (M2C_FIELD(player, f32 *, 0x28) > actor->ceiling)
        M2C_FIELD(player, f32 *, 0x28) = actor->ceiling;
    mode = D_8007AFF8->mode;
    switch (mode) {
    case 0:
        return (void *)func_802745C4(-1, -1, -1, 0);
    case 1:
        D_8007AFF8->cooldown = (f32)((func_80113AD0() & 3) + 3);
        if (D_8007B120 == NULL) {
            func_80271F88(0, 0);
        } else if (D_8007AFF8->chaseTicks-- <= 0) {
            D_8007AFF8->chaseTicks = func_80113AD0() % 10 + 10;
            actor_1 = D_8007AFF8;
            player_2 = D_8007B120;
            actor_1->posX = M2C_FIELD(player_2, f32 *, 0x24);
            actor_1->posY = M2C_FIELD(player_2, f32 *, 0x28);
            actor_1->posZ = M2C_FIELD(player_2, f32 *, 0x2C);
            func_802776D8(5);
            break;
        } else {
            func_80271F88(1, 0);
        }
        if (--D_8007AFF8->idleTicks <= 0) {
            D_8007AFF8->idleTicks = 70;
            D_8007AFF8->idleTicks += func_80113AD0() & 0x1F;
            if ((func_80113AD0() & 0x1F) >= 0x10) {
                D_8007AFF8->turn = func_80113AD0() % 12 - 6;
                D_8007AFF8->turnTicks = func_80113AD0() % 20 + 10;
                func_80270090(0x14);
            } else {
                D_8007AFF8->turn = func_80113AD0() % 8 - 4;
                D_8007AFF8->turnTicks = func_80113AD0() % 10 + 10;
                func_80270090(0x16);
            }
        }
        if (func_80113AD0() % 100 < 20) {
            D_8007AFF8->movementScale = 0.0f;
            if (func_80113AD0() % 100 < 16)
                D_8007AFF8->movementScale = *(f32 *)0x2149F0;
            if (func_80113AD0() % 100 < 4)
                D_8007AFF8->movementScale = *(f32 *)0x2149F4;
        }
        break;
    case 2:
        __repair_result_mode = func_80113AD0();
        actor_2 = D_8007AFF8;
        actor_2->turn = 0;
        actor_2->turnsLeft = __repair_result_mode % 25 + 25;
        func_80277400(25);
        break;
    case 3: {
        f32 cooldown = D_8007AFF8->cooldown;
        f32 zero = 0.0f;

        D_8007AFF8->cooldown = cooldown - *(f32 *)0x2149F8;
        if (cooldown <= zero)
            func_80270090(2);
        func_80270E0C(*(f32 *)0x2149FC);
        player_3 = D_8006A4FC;
        M2C_FIELD(player_3, f32 *, 0xC) = zero;
        M2C_FIELD(player_3, f32 *, 0x10) = zero;
        M2C_FIELD(player_3, f32 *, 0x14) = zero;
        break;
    }
    case 4:
        func_80271F88(2, 0);
        if (D_8007AFF8->pauseTicks-- <= 0)
            func_80270090(2);
        break;
    case 5:
        actor_3 = D_8007AFF8;
        M2C_FIELD(D_8006A4FC, f32 *, 0x1C) += (f32)actor_3->turn;
        if (actor_3->turnTicks-- <= 0) {
            s32 ticks = func_80113AD0() % 25;
            actor_4 = D_8007AFF8;
            actor_4->movementScale = 0.0f;
            actor_4->pauseTicks = ticks + 25;
            func_80270090(2);
        }
        break;
    case 6:
        func_80271F88(1, 0);
        func_80270E0C((f32)D_8007AFF8->turn);
        actor_5 = D_8007AFF8;
        if (actor_5->turnTicks-- <= 0) {
            actor_5->turn = -actor_5->turn;
            D_8007AFF8->turnTicks = func_80113AD0() % 10 + 15;
            func_80270090(0x15);
        }
        break;
    case 7:
        D_8007AFF8->chaseTicks = 0;
        func_80271F88(1, 0);
        func_80270E0C((f32)D_8007AFF8->turn);
        actor_6 = D_8007AFF8;
        if (actor_6->turnTicks-- <= 0) {
            actor_6->turn = -actor_6->turn;
            D_8007AFF8->turnTicks = func_80113AD0() % 10 + 15;
            func_80270090(2);
        }
        break;
    case 8:
        func_80270E0C((f32)D_8007AFF8->turn);
        if (D_8007AFF8->turnTicks-- <= 0)
            func_80270090(2);
        break;
    case 9: {
        f32 speed = *(f32 *)0x214A00;

        if (D_8007AFF8->turn > 0)
            speed = *(f32 *)0x214A04;
        func_80270E0C(speed);
    }
        func_80271F88(1, 0);
        D_8007AFF8->turn = func_80113AD0() % 12 - 12;
        mode_1 = (func_80113AD0() & 0xF) + 15;
        actor_7 = D_8007AFF8;
        actor_7->turnTicks = mode_1;
        if (--actor_7->turnsLeft <= 0)
            func_80270090(0x17);
        break;
    case 10: case 11: case 12: case 13: case 14: case 15:
    case 16: case 17: case 18: case 19: case 20: case 21:
    case 22: case 23: case 24: case 25:
        break;
    }
common:
    M2C_FIELD(D_8007AFF8->animation, u16 *, 0x1C) |= 0x60;
    func_80273E28();
    return func_80280478();
}
