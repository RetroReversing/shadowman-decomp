/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK advancePlayerTurnAngle(f32);                         /* extern */
extern void *gPlayerActor;

/* Turns the player by the state's turn rate, scaled by a table entry and clamped to that entry's limit; does nothing while the state's flag at 0x138 is set. */
void steerPlayerTurnLimited(void *state, s32 table) {
    f32 turn;
    f32 limit;
    u8 limitByte;
    void *entry;

    if (M2C_FIELD(state, u8 *, 0x138) == 0) {
        entry = table + (M2C_FIELD(M2C_FIELD(gPlayerActor, void **, 0x10C), s16 *, 4) * 4);
        turn = M2C_FIELD(state, f32 *, 0x1C) * *(f32 *)0x1020D8 * (f32) M2C_FIELD(entry, u8 *, 0);
        limitByte = M2C_FIELD(entry, u8 *, 1);
        limit = (f32) limitByte;
        if ((limit < turn) || (limit = (f32) -(s32) limitByte, (turn < limit))) {
            turn = limit;
        }
        advancePlayerTurnAngle(turn);
    }
}
