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

extern char gWeaponTable[];
extern void *gPlayerActor;

/* Returns 1 when the player's squared distance (+0x80) is at least the range of its current weapon (float at +0x14 of the 0x6C-byte table entry). */
s32 isPlayerOutOfWeaponRange(void) {
    char *base;
    f32 range;
    s32 result;

    base = gWeaponTable;
    range = M2C_FIELD(((M2C_FIELD(gPlayerActor, u8 *, 0x40) * 0x6C) + base), f32 *, 0x14);
    result = 0;
    if (!(M2C_FIELD(gPlayerActor, f32 *, 0x80) < (range * range))) {
        result = 1;
    }
    return result;
}
