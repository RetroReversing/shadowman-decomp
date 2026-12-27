/* adapted from similar verified C in checkWeaponRangeState in Shadowman (matched), with its names changed by decompdecomp */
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
/* Enters player state 26 if the player is within the current weapon's range; returns whether it did. */ s32 checkPlayerWeaponRange(void) {
    u8 *weaponTable;
    s32 entered;
    weaponTable = gWeaponTable;
    entered = setPlayerStateIfInRange(M2C_FIELD(((M2C_FIELD(gPlayerActor, u8 *, 0x40) * 0x6C) + weaponTable), f32 *, 0x10), 26);
    return (entered & 0xFF) != 0;
}
