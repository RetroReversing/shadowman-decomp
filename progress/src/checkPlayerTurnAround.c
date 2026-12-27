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

s32 randomInt();
f32 playerTurnDelta();
extern void *gPlayerActor;

/* While the player stands still, a turn of about 180 degrees (between 160 and
 * 200 degrees off the reference heading) sets the turn flag at 0xA4 and a
 * random 3-6 frame countdown at 0x9E. */
void checkPlayerTurnAround(void) {
    void **playerRef;
    f32 turnLimit;
    f32 turnAngle;

    playerRef = &gPlayerActor;
    if ((M2C_FIELD((*playerRef), u16 *, 0x96) == 0) && (M2C_FIELD((*playerRef), s16 *, 0xA4) == 0)) {
        turnAngle = playerTurnDelta() + *(f32 *)0x2144C4;
        if (turnAngle < 0.0f) {
            turnAngle += *(f32 *)0x2144C8;
        }
        turnLimit = *(f32 *)0x2144CC;
        if (turnLimit < turnAngle) {
            turnAngle -= turnLimit;
        }
        if ((*(f32 *)0x2144D0 < turnAngle) && (turnAngle < *(f32 *)0x2144D4)) {
            M2C_FIELD((*playerRef), s16 *, 0xA4) = 1;
            M2C_FIELD((*playerRef), s16 *, 0x9E) = (s16) ((randomInt() & 3) + 3);
        }
    }
}
