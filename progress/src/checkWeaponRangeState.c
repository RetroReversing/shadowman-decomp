/* adapted from matched code */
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
s32 setPlayerStateIfInRange(f32, s32);
extern u8 gWeaponTable[];
extern void *gPlayerActor;
/* Switches the player to state 0x16 when it is inside the current weapon's range (table entry +0x10); returns TRUE if it switched. */ s32 checkWeaponRangeState(void) {
    u8 *weaponTable;
    s32 changed;
    weaponTable = gWeaponTable;
    changed = setPlayerStateIfInRange(M2C_FIELD(((M2C_FIELD(gPlayerActor, u8 *, 0x40) * 0x6C) + weaponTable), f32 *, 0x10), 0x16);
    return (changed & 0xFF) != 0;
}
