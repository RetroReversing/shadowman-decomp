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

M2C_UNK spawnTargetSparkle(M2C_UNK, M2C_UNK);            /* extern */
extern void *gPlayerActor;

/* Spawns target sparkles from the player: in state 0 one sparkle per call, alternating between two sparkle types
 * with a toggle at player offset 0x90; in state 1 both sparkle types spawn each call. */
void updatePlayerTargetSparkles(void) {
    u16 toggle;

    if (M2C_FIELD(gPlayerActor, u8 *, 0x38) == 0) {
        toggle = (M2C_FIELD(gPlayerActor, u16 *, 0x90) + 1) & 1;
        M2C_FIELD(gPlayerActor, u16 *, 0x90) = toggle;
        if (toggle == 0)
        {
          spawnTargetSparkle(5, 0x32);
        }
        else
        {
          spawnTargetSparkle(3, 0x32);
        }
    }
    if (M2C_FIELD(gPlayerActor, u8 *, 0x38) == 1) {
        spawnTargetSparkle(5, 0x32);
        spawnTargetSparkle(3, 0x32);
    }
}
