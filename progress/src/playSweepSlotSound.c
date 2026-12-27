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

M2C_UNK playPositionalSound(s16, void *, M2C_UNK);        /* extern */

/* Plays the sweep entry's sound at its position, unless the entry has no sound (sound id -1). */
void playSweepSlotSound(void *sweep, s32 index) {
    void *entry;

    entry = (M2C_FIELD(sweep, s32 *, 0x44) * 0x50) + M2C_FIELD(M2C_FIELD(sweep, void **, 8), s32 *, 8) + (index * 4);
    if (M2C_FIELD(entry, s32 *, 0x34) != -1) {
        playPositionalSound(M2C_FIELD(entry, s16 *, 0x36), sweep + 0x54, 0);
    }
}
