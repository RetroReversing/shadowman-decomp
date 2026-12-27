#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 randomInt();                                /* extern */
M2C_UNK turnPlayerToTarget(u8);                          /* extern */
extern void *gPlayerMotion;
extern void *gPlayerActor;

typedef struct {
    u8 pad_00[0x2C];
    u16 unk_2C;
    u8 pad_2E[0x3B - 0x2E];
    u8 unk_3B;
    u8 pad_3C[0x70 - 0x3C];
    f32 pos[3];
    u8 pad_7C[0x90 - 0x7C];
    s16 unk_90;
    u8 pad_92[0xA0 - 0x92];
    s16 unk_A0;
    u8 pad_A2[0xB0 - 0xA2];
    f32 savedPos[3];
} PlayerTurnActor;
typedef struct { u8 pad_00[0x1C]; f32 unk_1C; } PlayerTurnMotion;

/* Starts a player turn: saves the current position, sets a random 7-22 step timer, and turns the player to its target. */
void startPlayerTurn(void) {
    void **actorRef;
    actorRef = &gPlayerActor;
    ((PlayerTurnActor *)*actorRef)->unk_90 = 0;
    ((PlayerTurnActor *)*actorRef)->pos[0] = (f32)((PlayerTurnActor *)*actorRef)->savedPos[0];
    ((PlayerTurnActor *)*actorRef)->pos[1] = (f32)((PlayerTurnActor *)*actorRef)->savedPos[1];
    ((PlayerTurnActor *)*actorRef)->pos[2] = (f32)((PlayerTurnActor *)*actorRef)->savedPos[2];
    ((PlayerTurnActor *)*actorRef)->unk_A0 = (s16)((randomInt() & 0xF) + 7);
    turnPlayerToTarget(((PlayerTurnActor *)*actorRef)->unk_3B);
    ((PlayerTurnMotion *)gPlayerMotion)->unk_1C = (f32)((PlayerTurnActor *)*actorRef)->unk_2C;
}
