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

M2C_UNK loadWeaponSlot(u8);                          /* extern */
extern void *gPlayerWeaponState;

/* Moves the queued weapon slots up one place (+0x58 to +0x56, +0x5A to +0x57), then loads the slot now at +0x56. */
void shiftWeaponSlotQueue(void) {
    M2C_FIELD(gPlayerWeaponState, u8 *, 0x56) = (u8) M2C_FIELD(gPlayerWeaponState, u8 *, 0x58);
    M2C_FIELD(gPlayerWeaponState, u8 *, 0x57) = (u8) M2C_FIELD(gPlayerWeaponState, u8 *, 0x5A);
    loadWeaponSlot(M2C_FIELD(gPlayerWeaponState, u8 *, 0x56));
}
