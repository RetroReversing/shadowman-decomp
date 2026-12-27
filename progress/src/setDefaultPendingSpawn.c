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

s32 gameFlagIsSet(M2C_UNK);                         /* extern */
extern M2C_UNK pendingSpawn;

/* Until game flag 0 is set, sets the pending spawn to level 0x14, entry 3. */ void setDefaultPendingSpawn(void) {
    if (gameFlagIsSet(0) == 0) {
        M2C_FIELD(&pendingSpawn, s8 *, 0) = 0x14;
        M2C_FIELD(&pendingSpawn, s8 *, 1) = 3;
    }
}
