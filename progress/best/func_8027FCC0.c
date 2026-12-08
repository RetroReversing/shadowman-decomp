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
extern u32 jtbl_214988[];

void *func_8027FCC0(void) {
    UpdateActor *actor;
    void *player;
    s32 mode;

    func_80270E5C();
    D_8007B120 = func_802737A4();
    if (D_8007B120 == NULL && D_8007AFF8->scanTicks-- <= 0) {
        D_8007AFF8->scanTicks = 20;
        player = D_8006A4FC;
        func_8023204C(M2C_FIELD(player, f32 *, 0x24), M2C_FIELD(player, f32 *, 0x28),
                      M2C_FIELD(player, f32 *, 0x2C));
        D_8007AFF8->ceiling = D_8005E9E0[0] - *(f32 *)0x214980;
        return D_8007AFF8;
    }
    player = D_8006A4FC;
    actor = D_8007AFF8;
    if (actor->ceiling < M2C_FIELD(player, f32 *, 0x28))
        M2C_FIELD(player, f32 *, 0x28) = actor->ceiling;
    mode = D_8007AFF8->mode;
    /* Use known destination PCs until the overlay's case indices are recovered. */
    switch (mode < 0x1A ? jtbl_214988[mode] : 0x8028043CU) {
    case 0x8027FDA4U:
        return (void *)func_802745C4(-1, -1, -1, 0);
    case 0x8027FDC0U:
        D_8007AFF8->cooldown = (f32)((func_80113AD0() & 3) + 3);
        if (D_8007B120 == NULL) {
            func_80271F88(0, 0);
        } else if (D_8007AFF8->chaseTicks-- <= 0) {
            D_8007AFF8->chaseTicks = func_80113AD0() % 10 + 10;
            actor = D_8007AFF8;
            player = D_8007B120;
            actor->posX = M2C_FIELD(player, f32 *, 0x24);
            actor->posY = M2C_FIELD(player, f32 *, 0x28);
            actor->posZ = M2C_FIELD(player, f32 *, 0x2C);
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
    case 0x802800A0U:
        mode = func_80113AD0();
        actor = D_8007AFF8;
        actor->turn = 0;
        actor->turnsLeft = mode % 25 + 25;
        func_80277400(25);
        break;
    case 0x802800FCU: {
        f32 cooldown = D_8007AFF8->cooldown;
        f32 zero = 0.0f;

        D_8007AFF8->cooldown = cooldown - *(f32 *)0x2149F8;
        if (cooldown <= zero)
            func_80270090(2);
        func_80270E0C(*(f32 *)0x2149FC);
        player = D_8006A4FC;
        M2C_FIELD(player, f32 *, 0xC) = zero;
        M2C_FIELD(player, f32 *, 0x10) = zero;
        M2C_FIELD(player, f32 *, 0x14) = zero;
        break;
    }
    case 0x8028015CU:
        func_80271F88(2, 0);
        if (D_8007AFF8->pauseTicks-- <= 0)
            func_80270090(2);
        break;
    case 0x8028018CU:
        actor = D_8007AFF8;
        M2C_FIELD(D_8006A4FC, f32 *, 0x1C) += (f32)actor->turn;
        if (actor->turnTicks-- <= 0) {
            s32 ticks = func_80113AD0() % 25;
            actor = D_8007AFF8;
            actor->movementScale = 0.0f;
            actor->pauseTicks = ticks + 25;
            func_80270090(2);
        }
        break;
    case 0x80280218U:
        func_80271F88(1, 0);
        func_80270E0C((f32)D_8007AFF8->turn);
        actor = D_8007AFF8;
        if (actor->turnTicks-- <= 0) {
            actor->turn = -actor->turn;
            D_8007AFF8->turnTicks = func_80113AD0() % 10 + 15;
            func_80270090(0x15);
        }
        break;
    case 0x802802B0U:
        D_8007AFF8->chaseTicks = 0;
        func_80271F88(1, 0);
        func_80270E0C((f32)D_8007AFF8->turn);
        actor = D_8007AFF8;
        if (actor->turnTicks-- <= 0) {
            actor->turn = -actor->turn;
            D_8007AFF8->turnTicks = func_80113AD0() % 10 + 15;
            func_80270090(2);
        }
        break;
    case 0x80280350U:
        func_80270E0C((f32)D_8007AFF8->turn);
        if (D_8007AFF8->turnTicks-- <= 0)
            func_80270090(2);
        break;
    case 0x8028038CU:
        {
            f32 speed = *(f32 *)0x214A00;

            if (D_8007AFF8->turn > 0)
                speed = *(f32 *)0x214A04;
            func_80270E0C(speed);
        }
        func_80271F88(1, 0);
        D_8007AFF8->turn = func_80113AD0() % 12 - 12;
        mode = (func_80113AD0() & 0xF) + 15;
        actor = D_8007AFF8;
        actor->turnTicks = mode;
        if (--actor->turnsLeft <= 0)
            func_80270090(0x17);
        break;
    }
    M2C_FIELD(D_8007AFF8->animation, u16 *, 0x1C) |= 0x60;
    func_80273E28();
    return func_80280478();
}
